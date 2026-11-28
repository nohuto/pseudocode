/*
 * XREFs of NtfsPostRestartUsnJournal @ 0x1401225F0
 * Callers:
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsPostRestartUsnJournal(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // r14
  _OWORD *v8; // rcx
  _OWORD *ActivityIdThread; // rax
  char v11; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+21h] [rbp-37h]
  int v13; // [rsp+24h] [rbp-34h]
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v4 = 0;
  v12 = 0;
  if ( *(int *)(a2 + 24) < 0 || (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
    goto LABEL_17;
  v5 = NtfsInitializeIrpContextInternal(0LL, 0, 0, &v14);
  v13 = v5;
  if ( v5 < 0 )
    goto LABEL_18;
  v12 = *(_DWORD *)(a1 + 12) & 1;
  if ( v12 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  v4 = NtfsAcquireSharedVcb(a1, a2, 0LL);
  v11 = v4;
  if ( !v4 )
  {
    v5 = -1073741608;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
  {
LABEL_17:
    v5 = -1073741129;
  }
  else
  {
    _m_prefetchw((const void *)(a2 + 24));
    if ( _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80000000) >= 0 )
    {
      NtfsSetIrpContextVcb(v14, a2);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
      v6 = v14;
      v7 = v14 + 144;
      *(_OWORD *)(v14 + 144) = 0LL;
      *(_OWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 16) = NtfsRestartUsnJournalWorker;
      *(_QWORD *)(v7 + 24) = v6;
      *(_QWORD *)v7 = 0LL;
      v8 = *(_OWORD **)(a1 + 112);
      if ( v8 )
      {
        *(_OWORD *)(v6 + 120) = *v8;
        *(_QWORD *)(v6 + 112) = v6 + 120;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v6 + 120) = *ActivityIdThread;
          *(_QWORD *)(v6 + 112) = v6 + 120;
        }
        else
        {
          *(_QWORD *)(v6 + 112) = 0LL;
        }
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v7, DelayedWorkQueue);
      v4 = v11;
      v5 = v13;
    }
    else
    {
      v5 = -1073741129;
    }
  }
LABEL_18:
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  if ( v12 )
    *(_DWORD *)(a1 + 12) |= 1u;
  return (unsigned int)v5;
}
