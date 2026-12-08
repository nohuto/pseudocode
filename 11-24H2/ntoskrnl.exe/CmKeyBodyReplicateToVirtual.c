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

__int64 __fastcall CmKeyBodyReplicateToVirtual(__int64 **a1, char a2, ACCESS_MASK a3, __int64 *a4)
{
  __int64 *v7; // r14
  char i; // r12
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  int AccessStateFromSubjectContext; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  BOOLEAN v17; // [rsp+40h] [rbp-C0h] BYREF
  char v18; // [rsp+41h] [rbp-BFh] BYREF
  char v19; // [rsp+42h] [rbp-BEh]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v23; // [rsp+68h] [rbp-98h]
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  __int128 v25; // [rsp+80h] [rbp-80h] BYREF
  __int128 v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  _DWORD v28[18]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v31[20]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v32[28]; // [rsp+350h] [rbp+250h] BYREF

  v19 = a2;
  v23 = a1;
  v17 = 0;
  v21 = 0LL;
  v18 = 0;
  DestinationString = 0LL;
  memset_0(v28, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  v24 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  memset_0(v32, 0, sizeof(v32));
  *(_QWORD *)&v27 = 0LL;
  DWORD2(v27) = 0;
  v25 = 0LL;
  v26 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v7 = *a1;
  CmpInitializeParseContext((__int64)v28);
  v22 = 0LL;
  CmpInitializeDelayDerefContext(&v24);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  for ( i = 0; ; i = 1 )
  {
    v9 = v7[1];
    CmpLockKcbExclusive(v9);
    if ( !KCBNeedsVirtualImage(v7[1]) )
    {
LABEL_24:
      AccessStateFromSubjectContext = -1073741790;
      goto LABEL_25;
    }
    AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v7, 0LL);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( CmpReparseToVirtualPath(v9, v10, (__int64)a4, &DestinationString) )
    {
      CmpUnlockKcb(v9);
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(v9 + 184) & 0x20) != 0 )
    {
      goto LABEL_24;
    }
    AccessStateFromSubjectContext = CmpCheckAdminAccess(
                                      a3,
                                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v9 + 88) + 32LL),
                                      (__int64)a4,
                                      &v17);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
    if ( !v17 )
    {
      goto LABEL_24;
    }
    v12 = CmpReplicateKeyToVirtual(v9, (__int64)a4, i, &v21);
    AccessStateFromSubjectContext = v12;
    if ( v12 != -1073741739 )
    {
      break;
    }
    CmpUnlockKcb(v9);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
  }
  if ( v12 < 0 )
  {
    goto LABEL_25;
  }
  AccessStateFromSubjectContext = CmpExamineSaclForAuditEvent((void *)(*(_QWORD *)(v9 + 88) + 32LL), a4, &v18);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_25;
  }
  if ( v18 )
  {
    AccessStateFromSubjectContext = CmpReportAuditVirtualizationEvent(v9, (__int64)a4);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_25;
    }
  }
  if ( !CmpReparseToVirtualPath(v9, v13, (__int64)a4, &DestinationString) )
  {
    AccessStateFromSubjectContext = -1073741670;
LABEL_25:
    CmpUnlockKcb(v9);
    CmpUnlockRegistry();
    goto LABEL_26;
  }
  CmpUnlockKcb(v9);
  CmpSearchKeyControlBlockTreeEx((__int64)CmpSyncKcbCacheForHive, v21, (__int64)&v24, 0LL, 1);
LABEL_18:
  CmpDrainDelayDerefContext(&v24, 0);
  CmpUnlockRegistry();
  v28[0] = 8;
  v29 = v7[7];
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)a4,
                                    v31,
                                    v32,
                                    a3,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    *((_QWORD *)&v25 + 1) = 0LL;
    v15 = 1600;
    LODWORD(v25) = 48;
    if ( v19 != 1 )
    {
      v15 = 576;
    }
    DWORD2(v26) = v15;
    *(_QWORD *)&v26 = &DestinationString;
    v27 = 0LL;
    AccessStateFromSubjectContext = CmObReferenceObjectByName(
                                      (__int64)&v25,
                                      (__int64)v31,
                                      a3,
                                      v14,
                                      0,
                                      (__int64)v28,
                                      &v22);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      *v23 = v22;
      ObfDereferenceObject(v7);
      AccessStateFromSubjectContext = 0;
    }
    SeDeleteAccessState((__int64)v31);
  }
LABEL_26:
  CmpCleanupParseContext((__int64)v28, 0);
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)AccessStateFromSubjectContext;
}
