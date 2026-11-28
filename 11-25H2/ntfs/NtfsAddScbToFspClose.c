/*
 * XREFs of NtfsAddScbToFspClose @ 0x1402119F0
 * Callers:
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159DC0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rdx
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // r15
  __int64 v24; // r14
  __int64 v25; // rsi
  __int128 *v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // r12
  __int64 v29; // rcx
  __int64 v30; // r9
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  __int128 v35; // xmm0
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v40; // [rsp+20h] [rbp-88h]
  _OWORD v41[3]; // [rsp+30h] [rbp-78h] BYREF

  v5 = a5;
  memset(v41, 0, 24);
  if ( a5 || (v10 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList), (v5 = v10) != 0LL) )
  {
    memset(v5, 0, 0x58uLL);
    v5[1] = v5;
    *v5 = v5;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    v5[4] = a2;
    *((_BYTE *)v5 + 56) = 5;
    NtfsIncrementCloseCounts(v11, (__int64)a2, 1, 0);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
      v13 = a2 + 21;
      v14 = a2[21];
      if ( v14 != a2[23] + 64LL )
      {
        if ( *(__int64 **)(v14 + 8) != v13
          || (v15 = (__int64 **)a2[22], *v15 != v13)
          || (*v15 = (__int64 *)v14,
              *(_QWORD *)(v14 + 8) = v15,
              v16 = a2[23] + 64LL,
              v17 = *(__int64 ***)(a2[23] + 72LL),
              *v17 != (__int64 *)v16) )
        {
LABEL_8:
          __fastfail(3u);
        }
        *v13 = v16;
        a2[22] = v17;
        *v17 = v13;
        *(_QWORD *)(v16 + 8) = v13;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
    }
    if ( a1 && (v18 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v20 = (char *)v41 + 8;
      *(_OWORD *)((char *)v41 + 8) = *v18;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
      if ( ActivityIdThread )
      {
        v20 = (char *)v41 + 8;
        *(_OWORD *)((char *)v41 + 8) = *ActivityIdThread;
      }
      else
      {
        v20 = 0LL;
      }
    }
    v21 = IoSetActivityIdThread(v20);
    v22 = v5[4];
    v23 = 0;
    v24 = v21;
    memset((char *)&v41[1] + 8, 0, 24);
    v25 = *(_QWORD *)(v22 + 192);
    if ( !a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v25 + 8456));
      goto LABEL_23;
    }
    v26 = *(__int128 **)(a1 + 112);
    if ( v26 )
    {
      v35 = *v26;
      *((_QWORD *)&v41[1] + 1) = &v41[2];
      v28 = &v41[2];
      v41[2] = v35;
    }
    else
    {
      v27 = (_OWORD *)IoGetActivityIdThread(v22);
      if ( v27 )
      {
        v28 = &v41[2];
        v41[2] = *v27;
      }
      else
      {
        v28 = 0LL;
      }
      *((_QWORD *)&v41[1] + 1) = v28;
      if ( !v28 )
      {
        v5[8] = 0LL;
        goto LABEL_21;
      }
    }
    EtwActivityIdControl(3u, (LPGUID)(v5 + 9));
    v5[8] = v5 + 9;
    IoTransferActivityId(v28, v5 + 9);
LABEL_21:
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 4904));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v25 + 8456));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v40) = 2;
      McTemplateK0pq_EtwWriteTransfer(v29, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(a1 + 112), v30, v40);
    }
LABEL_23:
    if ( a3 )
    {
      v31 = *(_QWORD **)(v25 + 8448);
      if ( *v31 != v25 + 8440 )
        goto LABEL_8;
      *v5 = v25 + 8440;
      v5[1] = v31;
      *v31 = v5;
      *(_QWORD *)(v25 + 8448) = v5;
      v32 = *(_QWORD *)(v5[4] + 184LL);
      v33 = *(_QWORD *)(v32 + 272);
      if ( v33 )
      {
        v36 = *(_QWORD **)(v33 + 24);
        v37 = v5 + 2;
        v38 = v33 + 16;
        if ( *v36 != v38 )
          goto LABEL_8;
        *v37 = v38;
        v5[3] = v36;
        *v36 = v37;
        *(_QWORD *)(v38 + 8) = v37;
      }
      else
      {
        *(_QWORD *)(v32 + 272) = v5;
      }
      if ( ++*(_DWORD *)(v25 + 8428) > *(_DWORD *)(v25 + 8432) )
        *(_DWORD *)(v25 + 8432) = *(_DWORD *)(v25 + 8428);
      ++*(_DWORD *)(*(_QWORD *)(v5[4] + 184LL) + 268LL);
      if ( *(_DWORD *)(v25 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
      {
        *(_BYTE *)(v25 + 8418) = 1;
        if ( !*(_BYTE *)(v25 + 8416) )
        {
          *(_BYTE *)(v25 + 8416) = 1;
          v23 = 1;
        }
      }
    }
    else
    {
      v34 = *(_QWORD **)(v25 + 8408);
      if ( *v34 != v25 + 8400 )
        goto LABEL_8;
      *v5 = v25 + 8400;
      v5[1] = v34;
      *v34 = v5;
      *(_QWORD *)(v25 + 8408) = v5;
      if ( ++*(_DWORD *)(v25 + 8420) > *(_DWORD *)(v25 + 8424) )
        *(_DWORD *)(v25 + 8424) = *(_DWORD *)(v25 + 8420);
      if ( !*(_BYTE *)(v25 + 8416) )
      {
        *(_BYTE *)(v25 + 8416) = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v25 + 8456));
        goto LABEL_38;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v25 + 8456));
    if ( !v23 )
    {
LABEL_31:
      IoClearActivityIdThread(v24);
      LOBYTE(v10) = 1;
      return (char)v10;
    }
LABEL_38:
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 284));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v25 + 8368), CriticalWorkQueue);
    goto LABEL_31;
  }
  return (char)v10;
}
