/*
 * XREFs of VidSchiSubmitSignalCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteSignalCommmand
 */

__int64 *__fastcall VidSchiSubmitSignalCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rdi
  struct _VIDSCH_QUEUE_PACKET *v2; // rbx
  __int64 v3; // r14
  __int64 *v4; // r8
  int v5; // edx
  __int64 *v6; // rsi
  int v7; // ecx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *result; // rax
  char v12; // dl
  int v13; // eax
  __int64 *v14; // rbx
  __int64 *v15; // rcx
  char v16; // dl
  int v17; // eax
  __int64 *v18; // rcx
  __int64 *v19; // rax
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // rcx
  __int64 **v23; // rax
  __int64 **v24; // rax
  __int64 v25; // rax
  __int64 **v26; // rdx
  __int64 **v27; // rax
  __int64 v28; // rax
  __int64 **v29; // rdx
  __int64 v30; // rdx
  __int64 *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 *v34; // rcx
  __int64 v35; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  __int64 v37; // [rsp+38h] [rbp-28h] BYREF
  __int64 v38; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-18h]
  char v40; // [rsp+50h] [rbp-10h]
  unsigned int v41; // [rsp+54h] [rbp-Ch]

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1984), &LockHandle);
  v37 = v3;
  v40 = 0;
  v4 = &v38;
  v5 = 1;
  v6 = &v38;
  v39 = &v38;
  v38 = (__int64)&v38;
  v41 = 1;
  if ( *((_QWORD *)v2 + 5) == v1 + 672 )
  {
    v8 = 1;
    goto LABEL_20;
  }
  v7 = *((_DWORD *)v2 + 20);
  if ( (*((_DWORD *)v2 + 188) & 1) != 0 )
  {
    if ( (v7 & 4) == 0 )
    {
      VidSchiCompleteSignalCommmand((HwQueueStagingList *)&v37, (__int64)v2, 1);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 1028));
      v5 = v41;
      v4 = v39;
      v6 = (__int64 *)v38;
    }
    v7 = *((_DWORD *)v2 + 20) | 8;
  }
  v8 = 0;
  *((_DWORD *)v2 + 20) = v7 | 1;
  if ( v5 == 1 )
  {
LABEL_20:
    v16 = 0;
    v17 = *(_DWORD *)(v37 + 304);
    if ( v17 == 1 )
    {
      if ( v6 == &v38 )
      {
        goto LABEL_4;
      }
      v30 = v37 + 280;
      v31 = *(__int64 **)(v37 + 288);
      if ( *(_QWORD *)(*(_QWORD *)(v37 + 280) + 8LL) != v37 + 280 )
      {
        goto LABEL_40;
      }
      if ( *v31 != v30 )
      {
        goto LABEL_40;
      }
      if ( (__int64 *)v6[1] != &v38 )
      {
        goto LABEL_40;
      }
      if ( (__int64 *)*v4 != &v38 )
      {
        goto LABEL_40;
      }
      *v31 = (__int64)&v38;
      *(_QWORD *)(v30 + 8) = v39;
      *v39 = v30;
      v32 = v38;
      v39 = v31;
      if ( *(__int64 **)(v38 + 8) != &v38 || (__int64 *)*v31 != &v38 )
      {
        goto LABEL_40;
      }
      *v31 = v38;
      *(_QWORD *)(v32 + 8) = v31;
      v39 = &v38;
      v38 = (__int64)&v38;
    }
    else
    {
      if ( v17 != 2 || v6 == &v38 )
      {
        goto LABEL_4;
      }
      do
      {
        v18 = (__int64 *)*v6;
        if ( *((_BYTE *)v6 - 29) )
        {
          if ( (__int64 *)v18[1] != v6 )
          {
            goto LABEL_40;
          }
          v24 = (__int64 **)v6[1];
          if ( *v24 != v6 )
          {
            goto LABEL_40;
          }
          *v24 = v18;
          v18[1] = (__int64)v24;
          v25 = v37 + 280;
          v26 = *(__int64 ***)(v37 + 288);
          if ( *v26 != (__int64 *)(v37 + 280) )
          {
            goto LABEL_40;
          }
          v6[1] = (__int64)v26;
          *v6 = v25;
          *v26 = v6;
          v16 = 1;
          *(_QWORD *)(v25 + 8) = v6;
        }
        v6 = v18;
      }
      while ( v18 != &v38 );
      if ( !v16 )
      {
LABEL_26:
        v6 = (__int64 *)v38;
        goto LABEL_4;
      }
    }
    *(_BYTE *)(v37 + 296) = 0;
    *(_QWORD *)(v37 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v37 + 1448), 0, 0);
    goto LABEL_26;
  }
LABEL_4:
  if ( v6 != &v38 )
  {
    v19 = v6;
    do
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v37, (struct VIDSCH_HW_QUEUE *)(v19 - 22), 0LL);
      v20 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) != v6 )
      {
        goto LABEL_40;
      }
      v21 = (__int64 **)v6[1];
      if ( *v21 != v6 )
      {
        goto LABEL_40;
      }
      *v21 = v20;
      v20[1] = (__int64)v21;
      *v6 = 0LL;
      v6[1] = 0LL;
      v6 = (__int64 *)v38;
      v19 = (__int64 *)v38;
    }
    while ( (__int64 *)v38 != &v38 );
  }
  v40 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v9, v10);
    }
    while ( v2 );
  }
  result = (__int64 *)v41;
  if ( v41 && !v40 )
  {
    if ( v41 != 1 )
    {
      goto LABEL_16;
    }
    v12 = 0;
    v13 = *(_DWORD *)(v37 + 304);
    if ( v13 == 1 )
    {
      v14 = (__int64 *)v38;
      if ( (__int64 *)v38 == &v38 )
      {
        goto LABEL_17;
      }
      v33 = v37 + 280;
      v34 = *(__int64 **)(v37 + 288);
      if ( *(_QWORD *)(*(_QWORD *)(v37 + 280) + 8LL) != v37 + 280 )
      {
        goto LABEL_40;
      }
      if ( *v34 != v33 )
      {
        goto LABEL_40;
      }
      if ( *(__int64 **)(v38 + 8) != &v38 )
      {
        goto LABEL_40;
      }
      if ( (__int64 *)*v39 != &v38 )
      {
        goto LABEL_40;
      }
      *v34 = (__int64)&v38;
      *(_QWORD *)(v33 + 8) = v39;
      *v39 = v33;
      v35 = v38;
      v39 = v34;
      if ( *(__int64 **)(v38 + 8) != &v38 || (__int64 *)*v34 != &v38 )
      {
        goto LABEL_40;
      }
      *v34 = v38;
      *(_QWORD *)(v35 + 8) = v34;
      v39 = &v38;
      v38 = (__int64)&v38;
    }
    else
    {
      if ( v13 != 2 )
      {
        goto LABEL_16;
      }
      v14 = (__int64 *)v38;
      if ( (__int64 *)v38 == &v38 )
      {
LABEL_17:
        result = &v38;
        if ( v14 == &v38 )
        {
          return result;
        }
        result = v14;
        while ( 1 )
        {
          HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v37, (struct VIDSCH_HW_QUEUE *)(result - 22), 0LL);
          v22 = (__int64 *)*v14;
          if ( *(__int64 **)(*v14 + 8) != v14 )
          {
            break;
          }
          v23 = (__int64 **)v14[1];
          if ( *v23 != v14 )
          {
            break;
          }
          *v23 = v22;
          v22[1] = (__int64)v23;
          *v14 = 0LL;
          v14[1] = 0LL;
          v14 = (__int64 *)v38;
          result = (__int64 *)v38;
          if ( (__int64 *)v38 == &v38 )
          {
            return result;
          }
        }
LABEL_40:
        __fastfail(3u);
      }
      do
      {
        v15 = (__int64 *)*v14;
        if ( *((_BYTE *)v14 - 29) )
        {
          if ( (__int64 *)v15[1] != v14 )
          {
            goto LABEL_40;
          }
          v27 = (__int64 **)v14[1];
          if ( *v27 != v14 )
          {
            goto LABEL_40;
          }
          *v27 = v15;
          v15[1] = (__int64)v27;
          v28 = v37 + 280;
          v29 = *(__int64 ***)(v37 + 288);
          if ( *v29 != (__int64 *)(v37 + 280) )
          {
            goto LABEL_40;
          }
          v14[1] = (__int64)v29;
          *v14 = v28;
          *v29 = v14;
          v12 = 1;
          *(_QWORD *)(v28 + 8) = v14;
        }
        v14 = v15;
      }
      while ( v15 != &v38 );
      if ( !v12 )
      {
LABEL_16:
        v14 = (__int64 *)v38;
        goto LABEL_17;
      }
    }
    *(_BYTE *)(v37 + 296) = 0;
    *(_QWORD *)(v37 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v37 + 1448), 0, 0);
    goto LABEL_16;
  }
  return result;
}
