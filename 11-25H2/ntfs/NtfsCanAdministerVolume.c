/*
 * XREFs of NtfsCanAdministerVolume @ 0x14026090C
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        ACCESS_MASK *a5)
{
  __int64 v7; // rax
  _PRIVILEGE_SET *v8; // rsi
  ACCESS_MASK Control; // r15d
  KPROCESSOR_MODE AccessMode; // r12
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v15; // [rsp+58h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[7]; // [rsp+60h] [rbp-38h] BYREF
  BOOLEAN v17; // [rsp+A0h] [rbp+8h]
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v15 = 0LL;
  v8 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( a5 )
    Control = *a5;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v15 = *(volatile signed __int32 **)(a3 + 208);
    if ( _InterlockedIncrement(v15) <= 1 )
      __fastfail(0xEu);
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
    && AccessStatus != 294
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != -1073741608
    && AccessStatus != -1073741802
    && AccessStatus != -1073741807
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1C35u);
  }
  if ( v15 )
    NtfsDereferenceSharedSecurity(&v15);
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v17;
}
