/*
 * XREFs of ACPIDevicePowerDpc
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     ACPIDeviceCompleteRequest
 *     ACPIDevicePowerProcessBlockedItems
 *     ACPIDevicePowerProcessGenericPhase
 *     ACPIDevicePowerProcessPhase3
 *     ACPIDevicePowerProcessPhase4
 *     ACPIDeviceRecordBlockedOnPhase3List
 *     ACPIDeviceRecordDependencies
 *     ACPIInternalMovePowerList
 *     ACPIIsPhase3ListEmptyOfUnblockedItems
 *     ACPIIsPowerRequestBlocked
 *     ACPIMovePowerListUnblockedItems
 *     WPP_RECORDER_SF_
 */

void __fastcall ACPIDevicePowerDpc(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // eax
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  PVOID *v12; // rcx
  PVOID *v13; // r8
  int v14; // r9d
  _DWORD *v15; // rax
  bool v16; // zf
  _QWORD *v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  PVOID *v20; // rdi
  char v21; // r15
  PVOID *v22; // r14
  PVOID *v23; // rbx
  unsigned __int32 v24; // eax
  unsigned __int32 v25; // esi
  __int64 v26; // rdx
  PVOID *v27; // rdi
  PVOID *v28; // rbx
  PVOID *v29; // rsi
  PVOID *v30; // rdi
  unsigned __int32 v31; // eax
  __int64 v32; // rdx
  PVOID **v33; // rcx
  PVOID *v34; // rbx
  int v35; // eax
  int v36; // eax
  char v37; // r15
  PVOID *v38; // r14
  PVOID *v39; // rbx
  unsigned __int32 v40; // eax
  unsigned __int32 v41; // esi
  __int64 v42; // rdx
  int v43; // eax
  __int64 *v44; // rcx
  __int64 *v45; // rdx
  int v46; // r9d
  _DWORD *v47; // rax
  bool v48; // zf
  __int64 v49; // r8
  __int64 v50; // rax
  _QWORD *v51; // rdx
  PVOID *v52; // rax
  PVOID **v53; // rcx
  PVOID **v54; // rax
  PVOID *v55; // rax
  PVOID **v56; // rcx
  PVOID **v57; // rax
  PVOID *v58; // rax
  PVOID **v59; // rcx
  PVOID **v60; // rax
  int v61; // eax
  __int64 *v62; // rcx
  __int64 *v63; // rax
  PVOID Entry; // [rsp+38h] [rbp-18h] BYREF
  PVOID *p_Entry; // [rsp+40h] [rbp-10h]

  p_Entry = &Entry;
  Entry = &Entry;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
  v4 = AcpiPowerDpcFlags;
  if ( (AcpiPowerDpcFlags & 2) == 0 )
  {
    goto LABEL_46;
  }
  do
  {
    v5 = (__int64 *)AcpiPowerQueueList;
    AcpiPowerDpcFlags = v4 & 0xFFFFFFFD;
    if ( (__int64 *)AcpiPowerQueueList != &AcpiPowerQueueList )
    {
      do
      {
        v6 = v5;
        v5 = (__int64 *)*v5;
        if ( !*((_DWORD *)v6 + 12) )
        {
          v7 = *(_DWORD *)(v6[5] + 740);
          if ( v7 > 0 )
          {
            v61 = *((_DWORD *)v6 + 14);
            if ( (v61 & 0x2000000) == 0 )
            {
              *((_DWORD *)v6 + 14) = v61 | 0x2000000;
              _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
            }
          }
          else if ( !v7 )
          {
            v8 = *((_DWORD *)v6 + 14);
            if ( (v8 & 0x2000000) != 0 )
            {
              *((_DWORD *)v6 + 14) = v8 & 0xFDFFFFFF;
              _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
            }
          }
        }
        _InterlockedExchange((volatile __int32 *)v6 + 52, 3);
      }
      while ( v5 != &AcpiPowerQueueList );
      v9 = AcpiPowerQueueList;
      if ( (__int64 *)AcpiPowerQueueList != &AcpiPowerQueueList )
      {
        v10 = qword_14008B028;
        v11 = p_Entry;
        *(_QWORD *)qword_14008B028 = &Entry;
        p_Entry = (PVOID *)v10;
        *(_QWORD *)(v9 + 8) = v11;
        *v11 = v9;
        qword_14008B028 = (__int64)&AcpiPowerQueueList;
        AcpiPowerQueueList = (__int64)&AcpiPowerQueueList;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerQueueLock);
    if ( (__int64 *)AcpiPowerPhase3List == &AcpiPowerPhase3List )
    {
      if ( (__int64 *)AcpiPowerBlockedOnPhase3List != &AcpiPowerBlockedOnPhase3List )
      {
        ACPIInternalMovePowerList(&AcpiPowerBlockedOnPhase3List, (__int64)&Entry);
      }
    }
    else if ( Entry != &Entry )
    {
      ACPIDeviceRecordBlockedOnPhase3List((_QWORD **)&Entry);
    }
    if ( Entry != &Entry )
    {
      ACPIDeviceRecordDependencies((__int64 **)&Entry);
      v12 = (PVOID *)Entry;
      if ( Entry != &Entry )
      {
        while ( 1 )
        {
          v13 = v12;
          v12 = (PVOID *)*v12;
          if ( !*((_DWORD *)v13 + 12) )
          {
            v14 = *((_DWORD *)v13[5] + 185);
            v15 = v13 + 7;
            v16 = v14 == 0;
            if ( v14 <= 0 )
            {
              goto LABEL_18;
            }
            if ( (*v15 & 0x2000000) != 0 )
            {
              v16 = v14 == 0;
LABEL_18:
              if ( v16 && (*v15 & 0x2000000) != 0 )
              {
                *v15 &= ~0x2000000u;
                _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
              }
              goto LABEL_21;
            }
            *v15 |= 0x2000000u;
            _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
          }
LABEL_21:
          _InterlockedExchange((volatile __int32 *)v13 + 52, 3);
          if ( v12 == &Entry )
          {
            v17 = Entry;
            if ( Entry != &Entry )
            {
              v18 = (__int64)p_Entry;
              v19 = (_QWORD *)qword_14008B058;
              *p_Entry = &AcpiPowerPhase0List;
              qword_14008B058 = v18;
              v17[1] = v19;
              *v19 = v17;
              p_Entry = &Entry;
              Entry = &Entry;
            }
            break;
          }
        }
      }
    }
    if ( *(char **)AcpiPowerBlockedOnDependencyList != AcpiPowerBlockedOnDependencyList )
    {
      ACPIDevicePowerProcessBlockedItems();
    }
    v20 = (PVOID *)AcpiPowerPhase0List;
    if ( AcpiPowerPhase0List != &AcpiPowerPhase0List )
    {
      v21 = 1;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v20 == &AcpiPowerPhase0List )
            {
              if ( v21 )
              {
                ACPIInternalMovePowerList(&AcpiPowerPhase0List, (__int64)&AcpiPowerPhase1List);
              }
              goto LABEL_34;
            }
            v22 = (PVOID *)*v20;
            v23 = v20;
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)v20 + 52, 1, 1);
            v25 = v24;
            if ( v24 >= 5 )
            {
LABEL_136:
              ACPIInternalError(0xC17D7uLL);
            }
            _mm_lfence();
            v26 = AcpiDevicePowerProcessPhase0Dispatch[v24];
            if ( !v26 )
            {
              break;
            }
            _InterlockedCompareExchange((volatile signed __int32 *)v20 + 52, 1, v24);
            if ( (*(int (__fastcall **)(PVOID *))(v26 + 8LL * *((int *)v20 + 12)))(v20) < 0 )
            {
              v20 = v22;
            }
          }
          v20 = v22;
          if ( v24 != 1 )
          {
            break;
          }
          if ( !ACPIIsPowerRequestBlocked((__int64)v23) )
          {
            goto LABEL_104;
          }
          v55 = (PVOID *)*v23;
          if ( *((PVOID **)*v23 + 1) != v23
            || (v56 = (PVOID **)v23[1], *v56 != v23)
            || (*v56 = v55,
                v55[1] = v56,
                v23[12] = &AcpiPowerPhase0List,
                v57 = (PVOID **)qword_14008B038,
                *(char **)qword_14008B038 != AcpiPowerBlockedOnDependencyList) )
          {
LABEL_113:
            __fastfail(3u);
          }
          *v23 = AcpiPowerBlockedOnDependencyList;
          v23[1] = v57;
          *v57 = v23;
          qword_14008B038 = (__int64)v23;
        }
        if ( v24 )
        {
LABEL_104:
          v21 = 0;
          if ( v25 == 2 )
          {
            ACPIDeviceCompleteRequest(v23);
          }
        }
      }
    }
LABEL_34:
    v27 = (PVOID *)AcpiPowerPhase1List;
    if ( AcpiPowerPhase1List == &AcpiPowerPhase1List || AcpiPowerPhase0List != &AcpiPowerPhase0List )
    {
      goto LABEL_35;
    }
    v37 = 1;
    while ( v27 != &AcpiPowerPhase1List )
    {
      v38 = (PVOID *)*v27;
      v39 = v27;
      v40 = _InterlockedCompareExchange((volatile signed __int32 *)v27 + 52, 1, 1);
      v41 = v40;
      if ( v40 >= 7 )
      {
        goto LABEL_136;
      }
      _mm_lfence();
      v42 = AcpiDevicePowerProcessPhase1Dispatch[v40];
      if ( v42 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)v27 + 52, 1, v40);
        if ( (*(int (__fastcall **)(PVOID *))(v42 + 8LL * *((int *)v27 + 12)))(v27) < 0 )
        {
          v27 = v38;
        }
      }
      else
      {
        v27 = v38;
        if ( v40 == 1 )
        {
          if ( !ACPIIsPowerRequestBlocked((__int64)v39) )
          {
            goto LABEL_111;
          }
          v58 = (PVOID *)*v39;
          if ( *((PVOID **)*v39 + 1) != v39 )
          {
            goto LABEL_113;
          }
          v59 = (PVOID **)v39[1];
          if ( *v59 != v39 )
          {
            goto LABEL_113;
          }
          *v59 = v58;
          v58[1] = v59;
          v39[12] = &AcpiPowerPhase1List;
          v60 = (PVOID **)qword_14008B038;
          if ( *(char **)qword_14008B038 != AcpiPowerBlockedOnDependencyList )
          {
            goto LABEL_113;
          }
          *v39 = AcpiPowerBlockedOnDependencyList;
          v39[1] = v60;
          *v60 = v39;
          qword_14008B038 = (__int64)v39;
        }
        else if ( v40 )
        {
LABEL_111:
          v37 = 0;
          if ( v41 == 2 )
          {
            ACPIDeviceCompleteRequest(v39);
          }
        }
      }
    }
    if ( v37 )
    {
      ACPIInternalMovePowerList(&AcpiPowerPhase1List, (__int64)&AcpiPowerPhase2List);
    }
LABEL_35:
    if ( AcpiPowerPhase0List == &AcpiPowerPhase0List
      && AcpiPowerPhase1List == &AcpiPowerPhase1List
      && (__int64 *)AcpiPowerPhase2List != &AcpiPowerPhase2List )
    {
      v36 = ACPIDevicePowerProcessGenericPhase(
              &AcpiPowerPhase2List,
              (__int64)&AcpiDevicePowerProcessPhase2Dispatch,
              7u,
              0);
      if ( v36 >= 0 && v36 != 259 )
      {
        ACPIInternalMovePowerList(&AcpiPowerPhase2List, (__int64)&AcpiPowerPhase3List);
      }
    }
    if ( AcpiPowerPhase0List == &AcpiPowerPhase0List
      && AcpiPowerPhase1List == &AcpiPowerPhase1List
      && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List
      && (__int64 *)AcpiPowerPhase3List != &AcpiPowerPhase3List )
    {
      v35 = ACPIDevicePowerProcessPhase3();
      if ( v35 >= 0 )
      {
        if ( v35 == 259 )
        {
          if ( ACPIIsPhase3ListEmptyOfUnblockedItems() )
          {
            ACPIMovePowerListUnblockedItems((__int64 **)&AcpiPowerPhase3List);
            v62 = (__int64 *)AcpiPowerPhase3List;
            while ( v62 != &AcpiPowerPhase3List )
            {
              v63 = v62;
              v62 = (__int64 *)*v62;
              *((_DWORD *)v63 + 14) &= 0xEEFFFFFF;
            }
          }
        }
        else
        {
          ACPIInternalMovePowerList(&AcpiPowerPhase3List, (__int64)&AcpiPowerPhase4List);
        }
      }
    }
    if ( AcpiPowerPhase4List != &AcpiPowerPhase4List )
    {
      v43 = ACPIDevicePowerProcessPhase4();
      if ( v43 >= 0 && v43 != 259 )
      {
        ACPIInternalMovePowerList(&AcpiPowerPhase4List, (__int64)&AcpiPowerPhase5List);
      }
    }
    v28 = (PVOID *)AcpiPowerPhase5List;
    if ( AcpiPowerPhase5List != &AcpiPowerPhase5List )
    {
      while ( 1 )
      {
LABEL_39:
        if ( v28 == &AcpiPowerPhase5List )
        {
          goto LABEL_45;
        }
        v29 = (PVOID *)*v28;
        v30 = v28;
        v31 = _InterlockedCompareExchange((volatile signed __int32 *)v28 + 52, 1, 1);
        if ( v31 >= 9 )
        {
          goto LABEL_136;
        }
        _mm_lfence();
        v32 = AcpiDevicePowerProcessPhase5Dispatch[v31];
        if ( v32 )
        {
          break;
        }
        v28 = v29;
        if ( v31 == 1 )
        {
          if ( ACPIIsPowerRequestBlocked((__int64)v30) )
          {
            v52 = (PVOID *)*v30;
            if ( *((PVOID **)*v30 + 1) != v30 )
            {
              goto LABEL_113;
            }
            v53 = (PVOID **)v30[1];
            if ( *v53 != v30 )
            {
              goto LABEL_113;
            }
            *v53 = v52;
            v52[1] = v53;
            v30[12] = &AcpiPowerPhase5List;
            v54 = (PVOID **)qword_14008B038;
            if ( *(char **)qword_14008B038 != AcpiPowerBlockedOnDependencyList )
            {
              goto LABEL_113;
            }
            *v30 = AcpiPowerBlockedOnDependencyList;
            v30[1] = v54;
            *v54 = v30;
            qword_14008B038 = (__int64)v30;
          }
        }
        else if ( v31 == 2 || !v31 )
        {
          goto LABEL_44;
        }
      }
      _InterlockedCompareExchange((volatile signed __int32 *)v28 + 52, 1, v31);
      if ( (*(int (__fastcall **)(PVOID *))(v32 + 8LL * *((int *)v28 + 12)))(v28) >= 0 )
      {
        goto LABEL_39;
      }
      v28 = v29;
LABEL_44:
      ACPIDeviceCompleteRequest(v30);
      goto LABEL_39;
    }
LABEL_45:
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
    v4 = AcpiPowerDpcFlags;
  }
  while ( (AcpiPowerDpcFlags & 2) != 0 );
LABEL_46:
  if ( *(char **)AcpiPowerBlockedOnDependencyList == AcpiPowerBlockedOnDependencyList
    && AcpiPowerPhase0List == &AcpiPowerPhase0List
    && AcpiPowerPhase1List == &AcpiPowerPhase1List
    && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List
    && (__int64 *)AcpiPowerPhase3List == &AcpiPowerPhase3List
    && AcpiPowerPhase4List == &AcpiPowerPhase4List
    && AcpiPowerPhase5List == &AcpiPowerPhase5List )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x33u,
        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
    }
    v44 = (__int64 *)AcpiPowerSynchronizeList;
    if ( (__int64 *)AcpiPowerSynchronizeList != &AcpiPowerSynchronizeList )
    {
      while ( 1 )
      {
        v45 = v44;
        v44 = (__int64 *)*v44;
        if ( !*((_DWORD *)v45 + 12) )
        {
          v46 = *(_DWORD *)(v45[5] + 740);
          v47 = v45 + 7;
          v48 = v46 == 0;
          if ( v46 <= 0 )
          {
            goto LABEL_91;
          }
          if ( (*v47 & 0x2000000) != 0 )
          {
            v48 = v46 == 0;
LABEL_91:
            if ( v48 && (*v47 & 0x2000000) != 0 )
            {
              *v47 &= ~0x2000000u;
              _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
            }
            goto LABEL_94;
          }
          *v47 |= 0x2000000u;
          _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
        }
LABEL_94:
        _InterlockedExchange((volatile __int32 *)v45 + 52, 3);
        if ( v44 == &AcpiPowerSynchronizeList )
        {
          v49 = AcpiPowerSynchronizeList;
          if ( (__int64 *)AcpiPowerSynchronizeList != &AcpiPowerSynchronizeList )
          {
            v50 = qword_14008B0C8;
            v51 = p_Entry;
            *(_QWORD *)qword_14008B0C8 = &Entry;
            p_Entry = (PVOID *)v50;
            *(_QWORD *)(v49 + 8) = v51;
            *v51 = v49;
            qword_14008B0C8 = (__int64)&AcpiPowerSynchronizeList;
            AcpiPowerSynchronizeList = (__int64)&AcpiPowerSynchronizeList;
          }
          break;
        }
      }
    }
  }
  AcpiPowerDpcFlags &= ~1u;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerQueueLock);
  v33 = (PVOID **)Entry;
  if ( Entry != &Entry )
  {
    do
    {
      v34 = *v33;
      ACPIDeviceCompleteRequest(v33);
      v33 = (PVOID **)v34;
    }
    while ( v34 != &Entry );
  }
}
