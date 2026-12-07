/*
 * XREFs of NtfsUpdateDuplicateInfo
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsInitializeSecurity
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int16 *Scb)
{
  __int64 v8; // r15
  __int64 v9; // r12
  char updated; // si
  void *v11; // r15
  _QWORD *v12; // r12
  ULONG v13; // r8d
  __int64 v14; // r9
  char v15; // dl
  __int64 v16; // rdx
  int v17; // edx
  BOOL v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // al
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-168h]
  size_t v25; // [rsp+70h] [rbp-150h]
  char v26; // [rsp+88h] [rbp-138h]
  int v27; // [rsp+8Ch] [rbp-134h] BYREF
  __int64 v28; // [rsp+90h] [rbp-130h]
  int v29; // [rsp+98h] [rbp-128h]
  __int16 *v30; // [rsp+A0h] [rbp-120h]
  void *v31; // [rsp+A8h] [rbp-118h]
  __int64 v32; // [rsp+B0h] [rbp-110h]
  _QWORD v33[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v34[12]; // [rsp+118h] [rbp-A8h] BYREF

  v32 = a1;
  v31 = 0LL;
  v8 = *(_QWORD *)(a2 + 96);
  v9 = 0LL;
  v28 = 0LL;
  memset(v34, 0, 0x5CuLL);
  updated = 0;
  v26 = 0;
  v27 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
  {
    return 0;
  }
  memset(v33, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(__int16 **)(v8 + 32);
    v30 = Scb;
    v11 = (void *)(a3 + 152);
    v12 = v34;
    v34[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v34[8]) = 769;
    WORD1(v34[8]) = asc_140067098[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*((_QWORD *)Scb + 23) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_61;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) == 0 )
    {
      v11 = (void *)(a3 + 152);
      v12 = *(_QWORD **)(a3 + 192);
      goto LABEL_9;
    }
    goto LABEL_61;
  }
  v26 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
  if ( !v26 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3D00032B9CLL, v14, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032B9CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32B9Cu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 207772LL);
  }
  v15 = v26;
  while ( 1 )
  {
    v12 = (_QWORD *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
    if ( Scb )
    {
      if ( *(_DWORD *)v12 == *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL) )
      {
        goto LABEL_55;
      }
      goto LABEL_43;
    }
    v16 = *(_QWORD *)(v8 + 32);
    if ( *(_DWORD *)v12 == *(_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL) )
    {
      Scb = *(__int16 **)(v8 + 32);
      v30 = Scb;
      NtfsAcquireSharedScbForTransaction(a1, v16);
      v15 = v26;
      goto LABEL_55;
    }
    v17 = *(_DWORD *)(a2 + 8);
    v18 = v17 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 320) + 88LL) == v17;
    v19 = v18 ? *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6248LL) : *(_QWORD *)(a2 + 320);
    LODWORD(CompletionRoutine) = 66;
    v20 = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, v19, *v12, CompletionRoutine, &v27);
    v21 = v20;
    v28 = v20;
    if ( *(int *)(v20 + 176) >= 0 )
    {
      break;
    }
    NtfsReleaseFcbEx(a1, v20, 0);
    if ( (v27 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v28, 0LL, 1, 0LL);
      v28 = 0LL;
    }
LABEL_43:
    if ( v33[5] )
    {
      LODWORD(v25) = 0;
      v22 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v33);
    }
    else
    {
      v22 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    }
    v26 = v22;
    v15 = v22;
    if ( !v22 )
    {
      goto LABEL_55;
    }
  }
  if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v20, 0LL, 0LL);
    v21 = v28;
  }
  Scb = NtfsCreateScb(a1, v21, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v30 = Scb;
  if ( (v27 & 1) != 0 )
  {
    NtfsAcquireSharedScbForTransaction(a1, (__int64)Scb);
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
  }
  v15 = v26;
LABEL_55:
  if ( v15 )
  {
    v11 = v31;
LABEL_9:
    if ( Scb )
    {
      if ( *((_QWORD *)Scb + 23) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
        || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v13 = 16;
        v29 = 16;
        if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v13 = 24;
          v29 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)Scb + 11, *(PIRP *)(a1 + 104), v13, 0LL, 0LL, 0LL) == STATUS_INSUFFICIENT_RESOURCES )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x32C5Eu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 207966LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, (_QWORD *)a2, v11, (__int64)Scb, (__int64)v12, v26, 0);
    }
    v9 = v28;
  }
  else
  {
    v9 = v28;
  }
LABEL_61:
  if ( v33[2] )
  {
    CcUnpinData((PVOID)v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData((PVOID)v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
  {
    CcUnpinData((PVOID)v33[9]);
    v33[9] = 0LL;
  }
  if ( (v27 & 1) == 0 )
  {
    if ( v9 )
    {
      NtfsTeardownStructures(a1, v9, 0LL, 1, 0LL);
    }
  }
  return updated;
}
