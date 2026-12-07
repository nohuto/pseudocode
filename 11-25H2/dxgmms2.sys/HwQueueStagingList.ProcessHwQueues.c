/*
 * XREFs of ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callers:
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiSubmitMmIoFlipCommand
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 */

void __fastcall HwQueueStagingList::ProcessHwQueues(HwQueueStagingList *this, struct _KLOCK_QUEUE_HANDLE *a2)
{
  char v4; // r8
  int v5; // eax
  char *v6; // rdx
  __int64 *v7; // rax
  _QWORD **v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 **v13; // r8
  __int64 v14; // r8
  __int64 **v15; // r9
  _QWORD **v16; // r8
  _QWORD *v17; // r9
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax

  if ( *((_DWORD *)this + 7) != 1 )
  {
    goto LABEL_5;
  }
  v4 = 0;
  v5 = *(_DWORD *)(*(_QWORD *)this + 304LL);
  if ( v5 == 1 )
  {
    v16 = (_QWORD **)((char *)this + 8);
    v17 = (_QWORD *)*((_QWORD *)this + 1);
    if ( v17 != (_QWORD *)((char *)this + 8) )
    {
      v18 = (_QWORD *)(*(_QWORD *)this + 280LL);
      v19 = *(_QWORD **)(*(_QWORD *)this + 288LL);
      if ( *(_QWORD **)(*v18 + 8LL) != v18
        || (_QWORD *)*v19 != v18
        || (_QWORD **)v17[1] != v16
        || (_QWORD **)*v16[1] != v16
        || (*v19 = v16, v18[1] = v16[1], *v16[1] = v18, v16[1] = v19, v20 = (__int64)*v16, (_QWORD **)(*v16)[1] != v16)
        || (_QWORD **)*v19 != v16 )
      {
LABEL_18:
        __fastfail(3u);
      }
      *v19 = v20;
      *(_QWORD *)(v20 + 8) = v19;
      v16[1] = v16;
      *v16 = v16;
      goto LABEL_28;
    }
  }
  else if ( v5 == 2 )
  {
    v6 = (char *)this + 8;
    v7 = (__int64 *)*((_QWORD *)this + 1);
    if ( v7 != (__int64 *)((char *)this + 8) )
    {
      do
      {
        v12 = *v7;
        if ( *((_BYTE *)v7 - 29) )
        {
          if ( *(__int64 **)(v12 + 8) != v7 )
          {
            goto LABEL_18;
          }
          v13 = (__int64 **)v7[1];
          if ( *v13 != v7 )
          {
            goto LABEL_18;
          }
          *v13 = (__int64 *)v12;
          *(_QWORD *)(v12 + 8) = v13;
          v14 = *(_QWORD *)this + 280LL;
          v15 = *(__int64 ***)(*(_QWORD *)this + 288LL);
          if ( *v15 != (__int64 *)v14 )
          {
            goto LABEL_18;
          }
          *v7 = v14;
          v7[1] = (__int64)v15;
          *v15 = v7;
          *(_QWORD *)(v14 + 8) = v7;
          v4 = 1;
        }
        v7 = (__int64 *)v12;
      }
      while ( (char *)v12 != v6 );
      if ( v4 )
      {
LABEL_28:
        *(_BYTE *)(*(_QWORD *)this + 296LL) = 0;
        *(_QWORD *)(*(_QWORD *)this + 1480LL) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(*(_QWORD *)this + 1448LL), 0, 0);
      }
    }
  }
LABEL_5:
  v8 = (_QWORD **)((char *)this + 8);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
    {
      break;
    }
    HwQueueStagingList::ProcessHwQueue(this, (struct VIDSCH_HW_QUEUE *)(v9 - 22), a2);
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_18;
    }
    v11 = (_QWORD *)v9[1];
    if ( (_QWORD *)*v11 != v9 )
    {
      goto LABEL_18;
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *v9 = 0LL;
    v9[1] = 0LL;
  }
  *((_BYTE *)this + 24) = 1;
}
