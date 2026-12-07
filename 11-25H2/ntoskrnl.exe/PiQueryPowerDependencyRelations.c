/*
 * XREFs of PiQueryPowerDependencyRelations
 * Callers:
 *     PiQueryPowerRelations
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpReleaseDependencyRelationsLock
 *     PnpReleasePowerRelationsQueueLock
 */

__int64 __fastcall PiQueryPowerDependencyRelations(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  __int64 v4; // r13
  __int64 *ProviderList; // r14
  _QWORD *v6; // r15
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 i; // r11
  __int64 *v10; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 *v16; // r15
  _QWORD *v17; // rsi
  __int64 v18; // rbp
  _QWORD *j; // rbx
  char *Pool2; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rbp
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  __int64 v26; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v26 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  v4 = a1 + 160;
  ProviderList = PiGetProviderList(*(_QWORD *)(a1 + 32));
  v6 = (_QWORD *)(a1 + 192);
  v7 = *(_QWORD **)(a1 + 192);
LABEL_16:
  while ( v7 != v6 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    if ( *((_BYTE *)v8 + 48) )
    {
      for ( i = *ProviderList; (__int64 *)i != ProviderList; i = *v10 )
      {
        PiEnumerateProviderListEntry(i, (__int64)&v26, 0LL);
        if ( v26 )
        {
          v11 = *(_QWORD *)(*(_QWORD *)(v26 + 312) + 40LL);
          if ( v11 )
          {
            if ( v8[5] == v11 + 160 )
            {
              if ( v10 != ProviderList )
              {
                goto LABEL_16;
              }
              break;
            }
          }
        }
      }
      PnpAcquirePowerRelationsQueueLock();
      v12 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8
        || (v13 = (_QWORD *)v8[1], (_QWORD *)*v13 != v8)
        || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13, v14 = v8[3], *(_QWORD **)(v14 + 8) != v8 + 3)
        || (v15 = (_QWORD *)v8[4], (_QWORD *)*v15 != v8 + 3) )
      {
LABEL_30:
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      PnpReleasePowerRelationsQueueLock();
      ExFreePoolWithTag(v8, 'rwPD');
    }
  }
  v16 = (__int64 *)*ProviderList;
  v17 = (_QWORD *)(v4 + 32);
  while ( v16 != ProviderList )
  {
    PiEnumerateProviderListEntry((__int64)v16, (__int64)&v26, 0LL);
    v16 = (__int64 *)*v16;
    if ( v26 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v26 + 312) + 40LL);
      if ( v18 )
      {
        if ( *(_QWORD *)(v18 + 16) )
        {
          PnpAcquirePowerRelationsQueueLock();
          for ( j = (_QWORD *)*v17; j != v17; j = (_QWORD *)*j )
          {
            if ( j[5] == v18 + 160 )
            {
              break;
            }
          }
          PnpReleasePowerRelationsQueueLock();
          if ( j == v17 )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwPD');
            if ( !Pool2 )
            {
              v3 = -1073741670;
              break;
            }
            PnpAcquirePowerRelationsQueueLock();
            Pool2[48] = 1;
            *((_QWORD *)Pool2 + 5) = v18 + 160;
            *((_QWORD *)Pool2 + 2) = v4;
            v21 = *(_QWORD **)(v4 + 40);
            if ( (_QWORD *)*v21 != v17 )
            {
              goto LABEL_30;
            }
            *(_QWORD *)Pool2 = v17;
            v22 = v18 + 176;
            *((_QWORD *)Pool2 + 1) = v21;
            *v21 = Pool2;
            *(_QWORD *)(v4 + 40) = Pool2;
            v23 = Pool2 + 24;
            v24 = *(_QWORD **)(v22 + 8);
            if ( *v24 != v22 )
            {
              goto LABEL_30;
            }
            *v23 = v22;
            v23[1] = v24;
            *v24 = v23;
            *(_QWORD *)(v22 + 8) = v23;
            PnpReleasePowerRelationsQueueLock();
          }
        }
      }
    }
  }
  PnpReleaseDependencyRelationsLock();
  return v3;
}
