/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1400EF7A4
 * Callers:
 *     NtfsNotifyTraverseCheck @ 0x1400EFB30 (NtfsNotifyTraverseCheck.c)
 *     NtfsNotifyTraverseCheckEx @ 0x1400EFB50 (NtfsNotifyTraverseCheckEx.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  _QWORD *v6; // rdi
  volatile signed __int32 *v8; // r14
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v16; // [rsp+50h] [rbp-3B8h]
  char v17; // [rsp+51h] [rbp-3B7h]
  volatile signed __int32 *v18; // [rsp+58h] [rbp-3B0h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+60h] [rbp-3A8h]
  _BYTE *v20; // [rsp+68h] [rbp-3A0h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-398h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-394h] BYREF
  volatile signed __int32 *v23; // [rsp+78h] [rbp-390h]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-388h] BYREF
  _QWORD *v25; // [rsp+88h] [rbp-380h]
  _QWORD *v26; // [rsp+90h] [rbp-378h]
  struct _SECURITY_SUBJECT_CONTEXT *v27; // [rsp+98h] [rbp-370h]
  _OWORD v28[2]; // [rsp+A0h] [rbp-368h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-348h]
  _BYTE v30[208]; // [rsp+D0h] [rbp-338h] BYREF
  _BYTE v31[544]; // [rsp+1A0h] [rbp-268h] BYREF

  v6 = a2;
  v25 = a2;
  v27 = a3;
  DesiredAccess = a4;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  memset(v30, 0, sizeof(v30));
  v16 = 1;
  v17 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v18 = 0LL;
  Privileges = 0LL;
  if ( !v6 || !a4 )
    return 1;
  v20 = v31;
  memset(v31, 0, sizeof(v31));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v20);
  v9 = (__int64)v20;
  *((_QWORD *)v20 + 13) = v30;
  NtfsSetIrpContextVcb(v9, v6[12]);
  NtfsInitializeTopLevelIrp((__int64)v28, 1, *(_QWORD *)(v9 + 96));
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v28);
  v26 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)v6[6] != v6 + 6 )
  {
    do
    {
      v10 = 0LL;
      v23 = 0LL;
      v11 = v6[6];
      v12 = *(_QWORD *)(a1 + 80);
      if ( v12 && *(_DWORD *)(v12 + 36) && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 104LL) + 72LL) )
      {
        v18 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId((_DWORD)v20);
        v10 = v18 + 7;
        v23 = v18 + 7;
      }
      if ( !v10 )
      {
        if ( !v6[26] )
          NtfsLoadSecurityDescriptor(v20, v6);
        ExAcquirePushLockSharedEx(v6 + 27, 0LL);
        v13 = (volatile signed __int32 *)v6[26];
        v18 = v13;
        if ( _InterlockedIncrement(v13) <= 1 )
          __fastfail(0xEu);
        ExReleasePushLockEx(v6 + 27, 0LL);
        v10 = v13 + 7;
        v23 = v10;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v16 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v10,
              a3,
              1u,
              DesiredAccess,
              0,
              &Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      if ( NtfsStatusDebugFlags
        && AccessStatus != 294
        && AccessStatus
        && (unsigned int)(AccessStatus - 298) > 1
        && (unsigned int)AccessStatus < 0xFFFFFFED
        && AccessStatus != -1073741608
        && AccessStatus != -1073741802
        && AccessStatus != -1073741807
        && (unsigned int)(AccessStatus + 2147483643) > 1
        && AccessStatus != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F10F0u);
      }
      v8 = v18;
      if ( v18 )
      {
        NtfsDereferenceSharedSecurity(&v18);
        v8 = 0LL;
        v18 = 0LL;
      }
      if ( !v17 )
      {
        v17 = 1;
        if ( byte_140099F7E )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
            break;
        }
      }
      v6 = *(_QWORD **)(*(_QWORD *)(v11 - 32) + 184LL);
      v25 = v6;
      if ( !v16 )
        break;
    }
    while ( v6 != v26 );
  }
  if ( v8 )
    NtfsDereferenceSharedSecurity(&v18);
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext((__int64)v20, 1);
  return v16;
}
