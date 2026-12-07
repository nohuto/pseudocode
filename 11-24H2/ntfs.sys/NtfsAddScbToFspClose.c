/*
 * XREFs of NtfsAddScbToFspClose
 * Callers:
 *     NtfsCommonCreate
 *     NtfsGetReparsePointValue
 *     NtfsMoveLinkToNewDir
 *     NtfsNonCachedIo
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsIncrementCloseCounts
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 **v14; // rax
  __int64 v15; // rax
  __int64 **v16; // rdx
  _OWORD *v17; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v19; // rcx
  LPCGUID v20; // rax
  __int64 v21; // rcx
  char v22; // r15
  const GUID *v23; // r14
  __int64 v24; // rsi
  __int128 *v25; // rax
  LPCGUID v26; // rax
  const GUID *v27; // r12
  __int64 v28; // rcx
  __int64 v29; // r9
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int128 v34; // xmm0
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v39; // [rsp+20h] [rbp-88h]
  _OWORD v40[3]; // [rsp+30h] [rbp-78h] BYREF

  v5 = a5;
  memset(v40, 0, 24);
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
      v12 = a2 + 21;
      v13 = a2[21];
      if ( v13 != a2[23] + 64LL )
      {
        if ( *(__int64 **)(v13 + 8) != v12
          || (v14 = (__int64 **)a2[22], *v14 != v12)
          || (*v14 = (__int64 *)v13,
              *(_QWORD *)(v13 + 8) = v14,
              v15 = a2[23] + 64LL,
              v16 = *(__int64 ***)(a2[23] + 72LL),
              *v16 != (__int64 *)v15) )
        {
LABEL_8:
          __fastfail(3u);
        }
        *v12 = v15;
        a2[22] = v16;
        *v16 = v12;
        *(_QWORD *)(v15 + 8) = v12;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[23] + 104LL) + 8LL));
    }
    if ( a1 && (v17 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v19 = (const GUID *)((char *)v40 + 8);
      *(_OWORD *)((char *)v40 + 8) = *v17;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v19 = (const GUID *)((char *)v40 + 8);
        *(GUID *)((char *)v40 + 8) = *ActivityIdThread;
      }
      else
      {
        v19 = 0LL;
      }
    }
    v20 = IoSetActivityIdThread(v19);
    v21 = v5[4];
    v22 = 0;
    v23 = v20;
    memset((char *)&v40[1] + 8, 0, 24);
    v24 = *(_QWORD *)(v21 + 192);
    if ( !a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
      goto LABEL_23;
    }
    v25 = *(__int128 **)(a1 + 112);
    if ( v25 )
    {
      v34 = *v25;
      *((_QWORD *)&v40[1] + 1) = &v40[2];
      v27 = (const GUID *)&v40[2];
      v40[2] = v34;
    }
    else
    {
      v26 = IoGetActivityIdThread();
      if ( v26 )
      {
        v27 = (const GUID *)&v40[2];
        v40[2] = *v26;
      }
      else
      {
        v27 = 0LL;
      }
      *((_QWORD *)&v40[1] + 1) = v27;
      if ( !v27 )
      {
        v5[8] = 0LL;
        goto LABEL_21;
      }
    }
    EtwActivityIdControl(3u, (LPGUID)(v5 + 9));
    v5[8] = v5 + 9;
    IoTransferActivityId(v27, (LPCGUID)(v5 + 9));
LABEL_21:
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 4904));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v39) = 2;
      McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, *(const GUID **)(a1 + 112), v29, v39);
    }
LABEL_23:
    if ( a3 )
    {
      v30 = *(_QWORD **)(v24 + 8448);
      if ( *v30 != v24 + 8440 )
      {
        goto LABEL_8;
      }
      *v5 = v24 + 8440;
      v5[1] = v30;
      *v30 = v5;
      *(_QWORD *)(v24 + 8448) = v5;
      v31 = *(_QWORD *)(v5[4] + 184LL);
      v32 = *(_QWORD *)(v31 + 272);
      if ( v32 )
      {
        v35 = *(_QWORD **)(v32 + 24);
        v36 = v5 + 2;
        v37 = v32 + 16;
        if ( *v35 != v37 )
        {
          goto LABEL_8;
        }
        *v36 = v37;
        v5[3] = v35;
        *v35 = v36;
        *(_QWORD *)(v37 + 8) = v36;
      }
      else
      {
        *(_QWORD *)(v31 + 272) = v5;
      }
      if ( ++*(_DWORD *)(v24 + 8428) > *(_DWORD *)(v24 + 8432) )
      {
        *(_DWORD *)(v24 + 8432) = *(_DWORD *)(v24 + 8428);
      }
      ++*(_DWORD *)(*(_QWORD *)(v5[4] + 184LL) + 268LL);
      if ( *(_DWORD *)(v24 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
      {
        *(_BYTE *)(v24 + 8418) = 1;
        if ( !*(_BYTE *)(v24 + 8416) )
        {
          *(_BYTE *)(v24 + 8416) = 1;
          v22 = 1;
        }
      }
    }
    else
    {
      v33 = *(_QWORD **)(v24 + 8408);
      if ( *v33 != v24 + 8400 )
      {
        goto LABEL_8;
      }
      *v5 = v24 + 8400;
      v5[1] = v33;
      *v33 = v5;
      *(_QWORD *)(v24 + 8408) = v5;
      if ( ++*(_DWORD *)(v24 + 8420) > *(_DWORD *)(v24 + 8424) )
      {
        *(_DWORD *)(v24 + 8424) = *(_DWORD *)(v24 + 8420);
      }
      if ( !*(_BYTE *)(v24 + 8416) )
      {
        *(_BYTE *)(v24 + 8416) = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
        goto LABEL_38;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v24 + 8456));
    if ( !v22 )
    {
LABEL_31:
      IoClearActivityIdThread(v23);
      LOBYTE(v10) = 1;
      return (char)v10;
    }
LABEL_38:
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 284));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v24 + 8368), CriticalWorkQueue);
    goto LABEL_31;
  }
  return (char)v10;
}
