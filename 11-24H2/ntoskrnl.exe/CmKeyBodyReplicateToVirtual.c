/*
 * XREFs of CmKeyBodyReplicateToVirtual
 * Callers:
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpCheckAdminAccess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpExamineSaclForAuditEvent
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeParseContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     KCBNeedsVirtualImage
 *     memset_0
 *     ObfDereferenceObject
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCreateAccessStateFromSubjectContext
 *     SeDeleteAccessState
 */

__int64 __fastcall CmKeyBodyReplicateToVirtual(__int64 **a1, char a2, ACCESS_MASK a3, __int64 *a4, __int64 a5)
{
  __int64 *v8; // r14
  char i; // r12
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  int AccessStateFromSubjectContext; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  BOOLEAN v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+41h] [rbp-BFh] BYREF
  char v20; // [rsp+42h] [rbp-BEh]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+A0h] [rbp-60h]
  _DWORD v29[18]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v32[20]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v33[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a2;
  v24 = a1;
  v18 = 0;
  v22 = 0LL;
  v19 = 0;
  DestinationString = 0LL;
  memset_0(v29, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  v25 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  memset_0(v33, 0, sizeof(v33));
  *(_QWORD *)&v28 = 0LL;
  DWORD2(v28) = 0;
  v26 = 0LL;
  v27 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v8 = *a1;
  CmpInitializeParseContext((__int64)v29);
  v23 = 0LL;
  CmpInitializeDelayDerefContext(&v25);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  for ( i = 0; ; i = 1 )
  {
    v10 = v8[1];
    CmpLockKcbExclusive(v10);
    if ( !KCBNeedsVirtualImage(v8[1], (__int64)a4, a5) )
    {
LABEL_24:
      AccessStateFromSubjectContext = -1073741790;
      goto LABEL_25;
    }
    AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v8, 0LL);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( CmpReparseToVirtualPath(v10, v11, (__int64)a4, &DestinationString) )
    {
      CmpUnlockKcb(v10);
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x20) != 0 )
    {
      goto LABEL_24;
    }
    AccessStateFromSubjectContext = CmpCheckAdminAccess(
                                      a3,
                                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v10 + 88) + 32LL),
                                      (__int64)a4,
                                      &v18);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( !v18 )
    {
      goto LABEL_24;
    }
    v13 = CmpReplicateKeyToVirtual(v10, (__int64)a4, i, &v22);
    AccessStateFromSubjectContext = v13;
    if ( v13 != -1073741739 )
    {
      break;
    }
    CmpUnlockKcb(v10);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
  }
  if ( v13 < 0 )
  {
    goto LABEL_25;
  }
  AccessStateFromSubjectContext = CmpExamineSaclForAuditEvent((void *)(*(_QWORD *)(v10 + 88) + 32LL), a4, &v19);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_25;
  }
  if ( v19 )
  {
    AccessStateFromSubjectContext = CmpReportAuditVirtualizationEvent(v10, (__int64)a4);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
  }
  if ( !CmpReparseToVirtualPath(v10, v14, (__int64)a4, &DestinationString) )
  {
    AccessStateFromSubjectContext = -1073741670;
LABEL_25:
    CmpUnlockKcb(v10);
    CmpUnlockRegistry();
    goto LABEL_26;
  }
  CmpUnlockKcb(v10);
  CmpSearchKeyControlBlockTreeEx((__int64)CmpSyncKcbCacheForHive, v22, (__int64)&v25, 0LL, 1);
LABEL_18:
  CmpDrainDelayDerefContext(&v25, 0);
  CmpUnlockRegistry();
  v29[0] = 8;
  v30 = v8[7];
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)a4,
                                    v32,
                                    v33,
                                    a3,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    *((_QWORD *)&v26 + 1) = 0LL;
    v16 = 1600;
    LODWORD(v26) = 48;
    if ( v20 != 1 )
    {
      v16 = 576;
    }
    DWORD2(v27) = v16;
    *(_QWORD *)&v27 = &DestinationString;
    v28 = 0LL;
    AccessStateFromSubjectContext = CmObReferenceObjectByName(
                                      (__int64)&v26,
                                      (__int64)v32,
                                      a3,
                                      v15,
                                      0,
                                      (__int64)v29,
                                      &v23);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      *v24 = v23;
      ObfDereferenceObject(v8);
      AccessStateFromSubjectContext = 0;
    }
    SeDeleteAccessState((__int64)v32);
  }
LABEL_26:
  CmpCleanupParseContext((__int64)v29, 0);
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)AccessStateFromSubjectContext;
}
