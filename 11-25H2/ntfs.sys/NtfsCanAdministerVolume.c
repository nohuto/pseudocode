/*
 * XREFs of NtfsCanAdministerVolume
 * Callers:
 *     NtfsCommonVolumeOpen
 * Callees:
 *     NtfsDereferenceSharedSecurity
 *     NtfsEffectiveMode
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        volatile signed __int32 *a4,
        ACCESS_MASK *a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _PRIVILEGE_SET *v8; // rsi
  ACCESS_MASK Control; // r15d
  KPROCESSOR_MODE AccessMode; // r12
  _SECURITY_SUBJECT_CONTEXT *p_HighPart; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v15; // [rsp+58h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[7]; // [rsp+60h] [rbp-38h] BYREF
  BOOLEAN v17; // [rsp+A0h] [rbp+8h]
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v15 = 0LL;
  v8 = *(_PRIVILEGE_SET **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( a5 )
  {
    Control = *a5;
  }
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (_SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 216), 0);
    v15 = *(volatile signed __int32 **)(a3 + 208);
    if ( _InterlockedIncrement(v15) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx(a3 + 216, 0LL);
    a4 = v15 + 7;
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v17 = SeAccessCheck(
          (PSECURITY_DESCRIPTOR)a4,
          p_HighPart,
          1u,
          Control,
          0,
          Privileges,
          GenericMapping,
          AccessMode,
          &GrantedAccess,
          &AccessStatus);
  if ( NtfsStatusDebugFlags
    && AccessStatus
    && AccessStatus != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != STATUS_CANT_WAIT
    && AccessStatus != STATUS_MORE_PROCESSING_REQUIRED
    && AccessStatus != STATUS_END_OF_FILE
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1C35u);
  }
  if ( v15 )
  {
    NtfsDereferenceSharedSecurity(&v15);
  }
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
  {
    SeFreePrivileges(Privileges[0]);
  }
  return v17;
}
