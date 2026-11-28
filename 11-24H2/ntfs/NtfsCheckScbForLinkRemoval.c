/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x14024E93C
 * Callers:
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsProcessTreeForRename @ 0x14024E88C (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040BD4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040DA8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x14010CEDC (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     NtfsGetNextScb @ 0x14024EBBC (NtfsGetNextScb.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  _DWORD *v6; // rax
  CLFS_LSN *v7; // r15
  __int64 v9; // r14
  unsigned int v10; // edi
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rdi
  char v14; // bl
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 result; // rax
  __int64 v21; // rbx
  bool v22; // al
  __int64 NextScb; // rax
  __int64 v24; // rsi
  int v25; // eax
  __int64 *v26; // rsi
  __int64 v27; // rax
  int v28; // esi
  __int64 v29; // rcx
  bool i; // zf
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  void *v39; // rcx
  _DWORD *v40; // rax
  __int64 v41; // rcx
  CLFS_LSN plsn1; // [rsp+B8h] [rbp+10h] BYREF
  char v43; // [rsp+C0h] [rbp+18h]
  __int64 *v44; // [rsp+C8h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v6 = a5;
  v7 = plsn2;
  v9 = a1;
  *a4 = 0LL;
  v10 = 0;
  v11 = 0LL;
  *v6 = 0;
  v7->ullOffset = CLFS_LSN_NULL_EXT;
  v12 = *(_QWORD *)(a2 + 528);
  if ( v12 )
    v11 = *(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL);
  if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
  {
    v21 = a2;
    v22 = v11 == 0;
    while ( 1 )
    {
      LOBYTE(a4) = v22;
      NextScb = NtfsGetNextScb(a1, v21, a2, a4);
      v21 = NextScb;
      if ( !NextScb )
        return v10;
      if ( !*(_DWORD *)(NextScb + 208) )
        goto LABEL_21;
      v25 = *(_DWORD *)(NextScb + 256);
      if ( v25 == 128 )
      {
        if ( *(_WORD *)v21 != 1797 )
          goto LABEL_33;
      }
      else if ( v25 != 160
             || *(_WORD *)(v21 + 264) != 8
             || **(_QWORD **)(v21 + 272) != 0x30003300490024LL
             || (unsigned __int16)(*(_WORD *)v21 - 1795) > 1u )
      {
LABEL_33:
        if ( !v43
          || (v27 = *(_QWORD *)(v21 + 184), *(_DWORD *)(v27 + 284))
          || (a1 = *(_QWORD *)(v27 + 328)) != 0 && *(_WORD *)(a1 + 144) )
        {
          if ( v11 )
          {
            if ( (*(_DWORD *)(v9 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v21 + 184), &fileinfo_c18207, KeGetCurrentThread());
            }
            v10 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF472Cu);
            return v10;
          }
          v28 = 0;
          NtfsAcquireExclusiveScbEx(v9, v21, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 184) + 104LL) + 8LL));
          v29 = *(_QWORD *)(v21 + 480);
          for ( i = v29 == v21 + 480; !i; i = v21 + 480 == v29 )
          {
            v33 = v29 - 40;
            if ( !v33 )
              break;
            v31 = *(_DWORD *)(v33 + 4);
            if ( (v31 & 0x8000) == 0
              && ((v31 & 8) != 0 || (v32 = *(_QWORD *)(v33 + 72)) != 0 && (*(_DWORD *)(v32 + 4) & 2) != 0) )
            {
              ++v28;
            }
            v29 = *(_QWORD *)(v33 + 40);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 184) + 104LL) + 8LL));
          v34 = *(_QWORD *)(v21 + 184);
          if ( v28 != *(_DWORD *)(v21 + 208) )
          {
            NtfsReleaseFcbEx(v9, v34, 0);
            v10 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF4795u);
            if ( (*(_DWORD *)(v9 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v21 + 184), &fileinfo_c18327, KeGetCurrentThread());
            }
            return v10;
          }
          NtfsReleaseFcbEx(v9, v34, 0);
        }
        goto LABEL_21;
      }
      if ( !FsRtlCurrentBatchOplock((POPLOCK)(v21 + 88)) && !FsRtlCurrentOplockH((POPLOCK)(v21 + 88)) )
        goto LABEL_33;
      v26 = v44;
      ++*a5;
      if ( !*v26 )
      {
        v10 = 259;
        *v26 = v21;
      }
LABEL_21:
      if ( v10 == 259 )
      {
        v7->ullOffset = CLFS_LSN_NULL_EXT;
        goto LABEL_25;
      }
      v24 = *(_QWORD *)(v21 + 528);
      v22 = v11 == 0;
      if ( v24 )
      {
        v35 = *(_QWORD *)(v24 + 64);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v21 + 288) + 16LL), 0LL)
          || (v36 = *(_QWORD *)(v35 + 24)) != 0 && v36 != v11
          || *(_DWORD *)(*(_QWORD *)(v21 + 184) + 284LL)
          || *(_DWORD *)(v21 + 256) == 160
          && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v21 + 528), v11) )
        {
          v10 = -1072103369;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190037, 0xF47D9u);
          ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
          return v10;
        }
        if ( ClfsLsnInvalid((const CLFS_LSN *)(v35 + 120)) )
          goto LABEL_67;
        if ( (*(_DWORD *)(v9 + 428) & 0x200000) != 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v35 + 40) + 8912LL));
          v37 = *(_QWORD *)(v35 + 40);
          plsn1 = *(CLFS_LSN *)(v37 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v37 + 8912));
          ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
          v38 = TxfActOnFile(v9, (PERESOURCE *)v35, 1, 0, 0, &plsn1, *(_QWORD *)(v35 + 40));
          v10 = v38;
          if ( v38 )
          {
            if ( v38 == -30 )
            {
              v40 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v9 + 136), 0LL, 5, 0, 1);
              v40[4] |= 0x200u;
              *(_DWORD *)(*(_QWORD *)(v9 + 136) + 428LL) |= 0x20u;
              v41 = *(_QWORD *)(v35 + 40);
              *((_QWORD *)v40 + 4) = v41;
              _InterlockedAdd((volatile signed __int32 *)(v41 + 64), 1u);
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v40 + 4) + 48LL), 1u);
              ExRaiseStatus(-1073741608);
            }
            return v10;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
LABEL_67:
          v39 = *(void **)(v35 + 152);
          if ( v39 )
          {
            ExFreePoolWithTag(v39, 0);
            *(_QWORD *)(v35 + 152) = 0LL;
          }
LABEL_69:
          v7 = plsn2;
          goto LABEL_70;
        }
        if ( !ClfsLsnGreater((const CLFS_LSN *)(v35 + 120), plsn2) )
          goto LABEL_69;
        v7 = plsn2;
        *plsn2 = *(CLFS_LSN *)(v35 + 120);
LABEL_70:
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
LABEL_25:
        v22 = v11 == 0;
      }
    }
  }
  v13 = a2 + 160;
  v14 = 0;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v15 = (_QWORD *)(a2 + 640);
  v16 = 0LL;
  if ( (unsigned __int16)(*(_WORD *)a2 - 1797) > 1u )
  {
    while ( (_QWORD *)*v15 != v15 )
    {
      do
      {
        if ( v16 )
        {
          v17 = (_QWORD *)v16[1];
          if ( v17 == v15 )
            goto LABEL_14;
        }
        else
        {
          v17 = (_QWORD *)*v15;
        }
        v18 = *((_DWORD *)v17 - 1);
        v16 = v17 - 1;
      }
      while ( (v18 & 2) != 0 );
      if ( !v16 )
        break;
      v19 = v16[6];
      if ( (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 || *(_DWORD *)(v19 + 20) || *(_QWORD *)(v19 + 328) )
      {
        v14 = 1;
        break;
      }
    }
  }
LABEL_14:
  FsRtlReleaseHeaderMutex(a2 + 120, v13);
  result = 0LL;
  if ( v14 )
  {
    *(_DWORD *)(v9 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 1001194LL);
  }
  return result;
}
