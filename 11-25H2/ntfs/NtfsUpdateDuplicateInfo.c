/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1401A5520
 * Callers:
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x140213CB0 (NtfsAcquireSharedScbForTransaction.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int16 *Scb)
{
  __int64 v8; // r15
  __int64 v9; // r12
  char updated; // si
  _QWORD *v11; // r12
  ULONG v12; // r8d
  int v13; // r9d
  char v14; // dl
  int v15; // edx
  BOOL v16; // ecx
  volatile signed __int32 *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // al
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-168h]
  size_t v23; // [rsp+70h] [rbp-150h]
  char v24; // [rsp+88h] [rbp-138h]
  int v25; // [rsp+8Ch] [rbp-134h] BYREF
  __int64 v26; // [rsp+90h] [rbp-130h]
  int v27; // [rsp+98h] [rbp-128h]
  __int16 *v28; // [rsp+A0h] [rbp-120h]
  __int64 v29; // [rsp+A8h] [rbp-118h]
  __int64 v30; // [rsp+B0h] [rbp-110h]
  _QWORD v31[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v32[12]; // [rsp+118h] [rbp-A8h] BYREF

  v30 = a1;
  v29 = 0LL;
  v8 = *(_QWORD *)(a2 + 96);
  v9 = 0LL;
  v26 = 0LL;
  memset(v32, 0, 0x5CuLL);
  updated = 0;
  v24 = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v31, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(__int16 **)(v8 + 32);
    v28 = Scb;
    v11 = v32;
    v32[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v32[8]) = 769;
    WORD1(v32[8]) = asc_140067098[0];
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
      v11 = *(_QWORD **)(a3 + 192);
      goto LABEL_9;
    }
    goto LABEL_61;
  }
  v24 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
  if ( !v24 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207772, v13, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032B9CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32B9Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207772LL);
  }
  v14 = v24;
  while ( 1 )
  {
    v11 = (_QWORD *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20LL));
    if ( Scb )
    {
      if ( *(_DWORD *)v11 == *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL) )
        goto LABEL_55;
      goto LABEL_43;
    }
    if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 8LL) )
    {
      Scb = *(__int16 **)(v8 + 32);
      v28 = Scb;
      NtfsAcquireSharedScbForTransaction(a1);
      v14 = v24;
      goto LABEL_55;
    }
    v15 = *(_DWORD *)(a2 + 8);
    v16 = v15 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 320) + 88LL) == v15;
    v17 = v16 ? *(volatile signed __int32 **)(*(_QWORD *)(a2 + 96) + 6248LL) : *(volatile signed __int32 **)(a2 + 320);
    LODWORD(CompletionRoutine) = 66;
    v18 = NtfsCreateFcb(a1, v8, v17, *v11, CompletionRoutine, &v25);
    v19 = v18;
    v26 = v18;
    if ( *(int *)(v18 + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, v18, 0);
    if ( (v25 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v26, 0LL, 1, 0LL);
      v26 = 0LL;
    }
LABEL_43:
    if ( v31[5] )
    {
      LODWORD(v23) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v31);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
    }
    v24 = v20;
    v14 = v20;
    if ( !v20 )
      goto LABEL_55;
  }
  if ( (*(_DWORD *)(v18 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v19 = v26;
  }
  Scb = NtfsCreateScb(a1, v19, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  if ( (v25 & 1) != 0 )
    NtfsAcquireSharedScbForTransaction(a1);
  else
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v14 = v24;
LABEL_55:
  if ( v14 )
  {
LABEL_9:
    if ( Scb )
    {
      if ( *((_QWORD *)Scb + 23) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
        || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v12 = 16;
        v27 = 16;
        if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v12 = 24;
          v27 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)Scb + 11, *(PIRP *)(a1 + 104), v12, 0LL, 0LL, 0LL) == -1073741670 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32C5Eu);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207966LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, (__int64)v11, v24, 0);
    }
    v9 = v26;
  }
  else
  {
    v9 = v26;
  }
LABEL_61:
  if ( v31[2] )
  {
    CcUnpinData((PVOID)v31[2]);
    v31[2] = 0LL;
  }
  if ( v31[5] )
  {
    CcUnpinData((PVOID)v31[5]);
    v31[5] = 0LL;
  }
  if ( v31[9] )
  {
    CcUnpinData((PVOID)v31[9]);
    v31[9] = 0LL;
  }
  if ( (v25 & 1) == 0 )
  {
    if ( v9 )
      NtfsTeardownStructures(a1, v9, 0LL, 1, 0LL);
  }
  return updated;
}
