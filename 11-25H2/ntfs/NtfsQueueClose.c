/*
 * XREFs of NtfsQueueClose @ 0x14023F950
 * Callers:
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v6; // rbx
  _OWORD *v9; // rax
  _OWORD *ActivityIdThread; // rax
  _QWORD *v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  _QWORD v22[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  memset(v22, 0, sizeof(v22));
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 192);
  if ( !a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
    goto LABEL_9;
  }
  v9 = *(_OWORD **)(a1 + 112);
  if ( v9 )
  {
    v11 = &v22[1];
    *(_OWORD *)&v22[1] = *v9;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v11 = &v22[1];
      *(_OWORD *)&v22[1] = *ActivityIdThread;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      *(_QWORD *)(a2 + 64) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
      goto LABEL_7;
    }
  }
  EtwActivityIdControl(3u, (LPGUID)(a2 + 72));
  *(_QWORD *)(a2 + 64) = a2 + 72;
  IoTransferActivityId(v11, a2 + 72);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
LABEL_7:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v21) = 2;
    McTemplateK0pq_EtwWriteTransfer(v12, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(a1 + 112), v13, v21);
  }
LABEL_9:
  if ( a3 )
  {
    v14 = *(_QWORD **)(v6 + 8448);
    if ( *v14 != v6 + 8440 )
      goto LABEL_11;
    *(_QWORD *)a2 = v6 + 8440;
    *(_QWORD *)(a2 + 8) = v14;
    *v14 = a2;
    *(_QWORD *)(v6 + 8448) = a2;
    v16 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 184LL);
    v17 = *(_QWORD *)(v16 + 272);
    if ( !v17 )
    {
      *(_QWORD *)(v16 + 272) = a2;
LABEL_23:
      if ( ++*(_DWORD *)(v6 + 8428) > *(_DWORD *)(v6 + 8432) )
        *(_DWORD *)(v6 + 8432) = *(_DWORD *)(v6 + 8428);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 184LL) + 268LL);
      if ( *(_DWORD *)(v6 + 8428) > (unsigned int)NtfsMaxDelayCloseCount )
      {
        *(_BYTE *)(v6 + 8418) = 1;
        if ( !*(_BYTE *)(v6 + 8416) )
        {
          *(_BYTE *)(v6 + 8416) = 1;
          v4 = 1;
        }
      }
      goto LABEL_26;
    }
    v18 = *(_QWORD **)(v17 + 24);
    v19 = (_QWORD *)(a2 + 16);
    v20 = v17 + 16;
    if ( *v18 == v20 )
    {
      *v19 = v20;
      *(_QWORD *)(a2 + 24) = v18;
      *v18 = v19;
      *(_QWORD *)(v20 + 8) = v19;
      goto LABEL_23;
    }
LABEL_11:
    __fastfail(3u);
  }
  v15 = *(_QWORD **)(v6 + 8408);
  if ( *v15 != v6 + 8400 )
    goto LABEL_11;
  *(_QWORD *)a2 = v6 + 8400;
  *(_QWORD *)(a2 + 8) = v15;
  *v15 = a2;
  *(_QWORD *)(v6 + 8408) = a2;
  if ( ++*(_DWORD *)(v6 + 8420) > *(_DWORD *)(v6 + 8424) )
    *(_DWORD *)(v6 + 8424) = *(_DWORD *)(v6 + 8420);
  if ( !*(_BYTE *)(v6 + 8416) )
  {
    *(_BYTE *)(v6 + 8416) = 1;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
LABEL_18:
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 284));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 8368), CriticalWorkQueue);
    return;
  }
LABEL_26:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 8456));
  if ( v4 )
    goto LABEL_18;
}
