/*
 * XREFs of ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     VidSchiSubmitCommandPacketToHwQueue
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiNotifyReadyQueueAdded@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiNotifyReadyQueueRemoved@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiPacketBlockedOnWaitCondition@@YA_NPEAU_VIDSCH_QUEUE_PACKET@@@Z
 */

void __fastcall VidSchiInsertCommandToHwQueue(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int64 v11; // r8
  bool v12; // di
  __int64 *v13; // rbx
  __int64 *v14; // rax
  char v15; // dl
  int v16; // eax
  __int64 *v17; // rbx
  __int64 *v18; // rcx
  int v19; // eax
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 **v22; // rax
  __int64 **v23; // rax
  __int64 v24; // rax
  __int64 **v25; // rdx
  _QWORD *v26; // rdx
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-10h]
  char v32; // [rsp+48h] [rbp-8h]
  int v33; // [rsp+4Ch] [rbp-4h]

  v1 = *((_QWORD *)a1 + 12);
  v3 = *(_QWORD *)(v1 + 40);
  v4 = *(_QWORD *)(v3 + 16);
  v5 = *(_QWORD *)(v3 + 8);
  v6 = *(_QWORD *)(v4 + 24);
  v31 = &v30;
  v30 = (__int64)&v30;
  v29 = v6;
  v32 = 0;
  v33 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 780));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 3020));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 1836));
  if ( (unsigned int)(*((_DWORD *)a1 + 12) - 4) > 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 1840));
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 316));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 148));
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 6;
  WdLogSingleEntry2(4LL, (__int64)a1, v1);
  v8 = (_QWORD *)(v1 + 160);
  WdLogGlobalForLineNumber = 4910;
  v9 = *(_QWORD **)(v1 + 168);
  v10 = (_QWORD *)((char *)a1 + 32);
  if ( *v9 != v1 + 160 )
  {
    goto LABEL_4;
  }
  *v10 = v8;
  *((_QWORD *)a1 + 5) = v9;
  *v9 = v10;
  *(_QWORD *)(v1 + 168) = v10;
  v11 = *(_QWORD *)(v1 + 208);
  if ( (_QWORD *)v11 == v8 )
  {
    v12 = !VidSchiPacketBlockedOnWaitCondition(a1, v7, v11);
    WdLogSingleEntry3(4LL, v1, (__int64)v10, v12);
    WdLogGlobalForLineNumber = 4942;
    *(_QWORD *)(v1 + 208) = v10;
    if ( v12 )
    {
      if ( *(_DWORD *)(v1 + 124) != 1 )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(v1 + 40) + 153LL) )
        {
          VidSchiNotifyReadyQueueAdded((struct VIDSCH_HW_QUEUE *)v1);
        }
        *(_DWORD *)(v1 + 124) = 1;
      }
      v13 = (__int64 *)(v1 + 176);
      if ( !*v13 )
      {
        v14 = v31;
        if ( (__int64 *)*v31 != &v30 )
        {
          goto LABEL_4;
        }
        v13[1] = (__int64)v31;
        *v13 = (__int64)&v30;
        *v14 = (__int64)v13;
        v31 = v13;
        v32 = 0;
      }
    }
    else if ( (_QWORD *)*v8 == v10 )
    {
      v19 = *(_DWORD *)(v1 + 124);
      if ( v19 != 2 )
      {
        if ( v19 == 1 && !*(_BYTE *)(*(_QWORD *)(v1 + 40) + 153LL) )
        {
          VidSchiNotifyReadyQueueRemoved((struct VIDSCH_HW_QUEUE *)v1);
        }
        *(_DWORD *)(v1 + 124) = 2;
      }
    }
  }
  else
  {
    WdLogSingleEntry4(4LL, v1, v11, (__int64)a1, *((int *)a1 + 12));
    WdLogGlobalForLineNumber = 4930;
  }
  if ( v33 && !v32 )
  {
    if ( v33 == 1 )
    {
      v15 = 0;
      v16 = *(_DWORD *)(v29 + 304);
      if ( v16 == 1 )
      {
        v17 = (__int64 *)v30;
        if ( (__int64 *)v30 == &v30 )
        {
LABEL_26:
          if ( v17 != &v30 )
          {
            v20 = v17;
            while ( 1 )
            {
              HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v29, (struct VIDSCH_HW_QUEUE *)(v20 - 22), 0LL);
              v21 = (__int64 *)*v17;
              if ( *(__int64 **)(*v17 + 8) != v17 )
              {
                break;
              }
              v22 = (__int64 **)v17[1];
              if ( *v22 != v17 )
              {
                break;
              }
              *v22 = v21;
              v21[1] = (__int64)v22;
              *v17 = 0LL;
              v17[1] = 0LL;
              v17 = (__int64 *)v30;
              v20 = (__int64 *)v30;
              if ( (__int64 *)v30 == &v30 )
              {
                return;
              }
            }
LABEL_4:
            __fastfail(3u);
          }
          return;
        }
        v26 = (_QWORD *)(v29 + 280);
        v27 = *(__int64 **)(v29 + 288);
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 280) + 8LL) != v29 + 280 )
        {
          goto LABEL_4;
        }
        if ( (_QWORD *)*v27 != v26 )
        {
          goto LABEL_4;
        }
        if ( *(__int64 **)(v30 + 8) != &v30 )
        {
          goto LABEL_4;
        }
        if ( (__int64 *)*v31 != &v30 )
        {
          goto LABEL_4;
        }
        *v27 = (__int64)&v30;
        v26[1] = v31;
        *v31 = (__int64)v26;
        v28 = v30;
        v31 = v27;
        if ( *(__int64 **)(v30 + 8) != &v30 || (__int64 *)*v27 != &v30 )
        {
          goto LABEL_4;
        }
        *v27 = v30;
        *(_QWORD *)(v28 + 8) = v27;
        v31 = &v30;
        v30 = (__int64)&v30;
      }
      else
      {
        if ( v16 != 2 )
        {
          goto LABEL_25;
        }
        v17 = (__int64 *)v30;
        if ( (__int64 *)v30 == &v30 )
        {
          goto LABEL_26;
        }
        do
        {
          v18 = (__int64 *)*v17;
          if ( *((_BYTE *)v17 - 29) )
          {
            if ( (__int64 *)v18[1] != v17 )
            {
              goto LABEL_4;
            }
            v23 = (__int64 **)v17[1];
            if ( *v23 != v17 )
            {
              goto LABEL_4;
            }
            *v23 = v18;
            v18[1] = (__int64)v23;
            v24 = v29 + 280;
            v25 = *(__int64 ***)(v29 + 288);
            if ( *v25 != (__int64 *)(v29 + 280) )
            {
              goto LABEL_4;
            }
            v17[1] = (__int64)v25;
            *v17 = v24;
            *v25 = v17;
            v15 = 1;
            *(_QWORD *)(v24 + 8) = v17;
          }
          v17 = v18;
        }
        while ( v18 != &v30 );
        if ( !v15 )
        {
          goto LABEL_25;
        }
      }
      *(_BYTE *)(v29 + 296) = 0;
      *(_QWORD *)(v29 + 1480) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v29 + 1448), 0, 0);
    }
LABEL_25:
    v17 = (__int64 *)v30;
    goto LABEL_26;
  }
}
