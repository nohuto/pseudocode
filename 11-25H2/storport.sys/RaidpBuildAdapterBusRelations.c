/*
 * XREFs of RaidpBuildAdapterBusRelations
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidUnitSetEnumerated
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_q
 *     WPP_SF_qD
 */

__int64 __fastcall RaidpBuildAdapterBusRelations(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  unsigned int v4; // ebp
  _DWORD *Pool; // r12
  unsigned int v7; // r15d
  _QWORD *i; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 v13; // dx
  _QWORD *v14; // rsi
  void *v15; // rcx
  PVOID v16; // rax
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v23; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+A0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v23, 0, sizeof(v23));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 216), &v23);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 240));
  Size = 8 * v3 + 16;
  v4 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  if ( !Pool )
  {
    KeReleaseInStackQueuedSpinLock(&v23);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = -1073741801;
    goto LABEL_4;
  }
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
  }
  for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
  {
    v9 = i - 8;
    v10 = (__int64)(i - 8);
    if ( (i[55] & 4) != 0 )
    {
      RaidUnitSetEnumerated(v10, 1);
      ObfReferenceObject((PVOID)v9[1]);
      if ( v7 > (unsigned int)v3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_22;
        }
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x28u,
            (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
            v7,
            v3);
        }
        break;
      }
      v12 = v7++;
      *(_QWORD *)&Pool[2 * v12 + 2] = v9[1];
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v13 = 41;
LABEL_47:
        WPP_SF_q(v11->Logger, v13, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, i - 8);
        continue;
      }
    }
    else
    {
      RaidUnitSetEnumerated(v10, 0);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v13 = 39;
        goto LABEL_47;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
  }
LABEL_22:
  v14 = *(_QWORD **)(a1 + 224);
  while ( 2 )
  {
    if ( v14 != (_QWORD *)(a1 + 224) )
    {
      v17 = v14 - 8;
      v18 = (__int64)(v14 - 8);
      if ( (v14[55] & 4) != 0 )
      {
        RaidUnitSetEnumerated(v18, 1);
        ObfReferenceObject((PVOID)v17[1]);
        if ( v7 > (unsigned int)v3 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            LODWORD(v22) = v3;
            WPP_SF_DD(
              WPP_GLOBAL_Control->Logger,
              0x2Cu,
              (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
              v7,
              v22);
          }
          break;
        }
        v21 = v7++;
        *(_QWORD *)&Pool[2 * v21 + 2] = v17[1];
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          goto LABEL_59;
        }
        v20 = 45;
      }
      else
      {
        RaidUnitSetEnumerated(v18, 0);
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          goto LABEL_59;
        }
        v20 = 43;
      }
      WPP_SF_q(v19->Logger, v20, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, v14 - 8);
LABEL_59:
      v14 = (_QWORD *)*v14;
      continue;
    }
    break;
  }
  KeReleaseInStackQueuedSpinLock(&v23);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *Pool = v7;
  v15 = *(void **)(a1 + 4376);
  *a2 = Pool;
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'RDaR');
    *(_QWORD *)(a1 + 4376) = 0LL;
  }
  v16 = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 4376) = v16;
  if ( v16 )
  {
    memmove(v16, Pool, Size);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1);
  }
LABEL_4:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v22) = v4;
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1, v22);
  }
  return v4;
}
