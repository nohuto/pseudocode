/*
 * XREFs of VidSchiSubmitWaitCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteRewindPacket
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchiUpdateContextStatus
 */

void __fastcall VidSchiSubmitWaitCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // r15
  struct _VIDSCH_QUEUE_PACKET *v2; // rbx
  __int64 v3; // rdi
  int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // eax
  char v9; // dl
  int v10; // eax
  __int64 *v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 *v18; // r8
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rdx
  int v22; // eax
  _QWORD *v23; // rdx
  __int64 *v24; // rcx
  __int64 v25; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v27; // [rsp+38h] [rbp-38h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-10h]
  char v32; // [rsp+68h] [rbp-8h]
  int v33; // [rsp+6Ch] [rbp-4h]

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = *(_QWORD *)(v1 + 104);
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 1984), &LockHandle);
  v29 = v5;
  v32 = 0;
  v31 = &v30;
  v30 = (__int64)&v30;
  v33 = 1;
  if ( (*(_BYTE *)(v5 + 3268) & 1) != 0
    || *(_DWORD *)(v5 + 3244)
    || *(_BYTE *)(v3 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 200), 0, 0) )
  {
    v22 = *((_DWORD *)v2 + 188);
    if ( (v22 & 1) == 0 )
    {
      if ( (v22 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket((HwQueueStagingList *)&v29);
      }
      else
      {
        VidSchiUnwaitWaitQueuePacket((HwQueueStagingList *)&v29);
      }
    }
  }
  if ( (*((_DWORD *)v2 + 188) & 1) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v6 = *((_QWORD *)v2 + 11);
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 96) + 24LL);
    v28 = 0LL;
    v27 = 0LL;
    if ( (*(_DWORD *)(v6 + 192) & 4) == 0 )
    {
      WdLogSingleEntry3(4LL, v7, v6, *((unsigned int *)v2 + 28));
      WdLogGlobalForLineNumber = 16097;
      v8 = *(_DWORD *)(v6 + 192) | 4;
      *(_QWORD *)(v6 + 664) = v2;
      *(_DWORD *)(v6 + 192) = v8;
    }
    VidSchiCompleteRewindPacket(v6, 1);
    VidSchiUpdateContextStatus(v1, 4, 26748LL);
  }
  if ( v33 == 1 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v29 + 304);
    if ( v10 == 1 )
    {
      if ( (__int64 *)v30 == &v30 )
      {
        goto LABEL_13;
      }
      v23 = (_QWORD *)(v29 + 280);
      v24 = *(__int64 **)(v29 + 288);
      if ( *(_QWORD *)(*(_QWORD *)(v29 + 280) + 8LL) != v29 + 280 )
      {
        goto LABEL_30;
      }
      if ( (_QWORD *)*v24 != v23 )
      {
        goto LABEL_30;
      }
      if ( *(__int64 **)(v30 + 8) != &v30 )
      {
        goto LABEL_30;
      }
      if ( (__int64 *)*v31 != &v30 )
      {
        goto LABEL_30;
      }
      *v24 = (__int64)&v30;
      v23[1] = v31;
      *v31 = (__int64)v23;
      v25 = v30;
      v31 = v24;
      if ( *(__int64 **)(v30 + 8) != &v30 || (__int64 *)*v24 != &v30 )
      {
        goto LABEL_30;
      }
      *v24 = v30;
      *(_QWORD *)(v25 + 8) = v24;
      v31 = &v30;
      v30 = (__int64)&v30;
      goto LABEL_44;
    }
    if ( v10 == 2 )
    {
      v11 = (__int64 *)v30;
      if ( (__int64 *)v30 != &v30 )
      {
        do
        {
          v18 = (__int64 *)*v11;
          if ( *((_BYTE *)v11 - 29) )
          {
            if ( (__int64 *)v18[1] != v11 )
            {
              goto LABEL_30;
            }
            v19 = (__int64 **)v11[1];
            if ( *v19 != v11 )
            {
              goto LABEL_30;
            }
            *v19 = v18;
            v18[1] = (__int64)v19;
            v20 = v29 + 280;
            v21 = *(__int64 ***)(v29 + 288);
            if ( *v21 != (__int64 *)(v29 + 280) )
            {
              goto LABEL_30;
            }
            v11[1] = (__int64)v21;
            *v11 = v20;
            *v21 = v11;
            v9 = 1;
            *(_QWORD *)(v20 + 8) = v11;
          }
          v11 = v18;
        }
        while ( v18 != &v30 );
        if ( v9 )
        {
LABEL_44:
          *(_BYTE *)(v29 + 296) = 0;
          *(_QWORD *)(v29 + 1480) = SharedUserData.TickCountQuad;
          KeSetEvent((PRKEVENT)(v29 + 1448), 0, 0);
        }
      }
    }
  }
LABEL_13:
  v12 = (_QWORD *)v30;
  if ( (__int64 *)v30 != &v30 )
  {
    v15 = v30;
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v29, (struct VIDSCH_HW_QUEUE *)(v15 - 176), 0LL);
      v16 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      {
        break;
      }
      v17 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v17 != v12 )
      {
        break;
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      *v12 = 0LL;
      v12[1] = 0LL;
      v12 = (_QWORD *)v30;
      v15 = v30;
      if ( (__int64 *)v30 == &v30 )
      {
        goto LABEL_14;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
LABEL_14:
  v32 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v13, v14);
    }
    while ( v2 );
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v29);
}
