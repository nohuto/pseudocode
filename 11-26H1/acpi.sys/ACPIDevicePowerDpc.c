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
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 *v7; // r9
  __int64 *v8; // r10
  int v9; // r8d
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  PVOID *v15; // rdx
  PVOID *v16; // rax
  PVOID *v17; // r9
  PVOID *v18; // rcx
  int v19; // r8d
  int v20; // eax
  __int64 v21; // rax
  PVOID **v22; // rcx
  volatile signed __int32 *v23; // rbx
  char v24; // si
  volatile signed __int32 *v25; // r14
  unsigned __int32 v26; // eax
  unsigned __int32 v27; // edi
  __int64 v28; // rdx
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rdi
  unsigned __int32 v32; // eax
  __int64 v33; // rdx
  PVOID **v34; // rax
  PVOID *v35; // rbx
  int v36; // eax
  int v37; // eax
  char v38; // si
  volatile signed __int32 *v39; // r14
  unsigned __int32 v40; // eax
  unsigned __int32 v41; // edi
  __int64 v42; // rdx
  int v43; // eax
  __int64 *v44; // rcx
  __int64 *v45; // rax
  __int64 *v46; // r9
  __int64 *v47; // rdx
  int v48; // r8d
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // rax
  _QWORD *v52; // rdx
  volatile signed __int32 *v53; // rax
  PVOID *v54; // rcx
  volatile signed __int32 **v55; // rax
  volatile signed __int32 *v56; // rax
  PVOID *v57; // rcx
  volatile signed __int32 **v58; // rax
  volatile signed __int32 *v59; // rax
  volatile signed __int32 **v60; // rcx
  volatile signed __int32 **v61; // rax
  int v62; // eax
  int v63; // eax
  __int64 *v64; // rcx
  int v65; // eax
  __int64 *v66; // rax
  PVOID Entry; // [rsp+30h] [rbp-10h] BYREF
  PVOID *p_Entry; // [rsp+38h] [rbp-8h]

  p_Entry = &Entry;
  Entry = &Entry;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
  v4 = AcpiPowerDpcFlags;
  if ( (AcpiPowerDpcFlags & 2) == 0 )
  {
    goto LABEL_48;
  }
  do
  {
    v5 = (__int64 *)AcpiPowerQueueList;
    AcpiPowerDpcFlags = v4 & 0xFFFFFFFD;
    if ( (__int64 *)AcpiPowerQueueList == &AcpiPowerQueueList )
    {
      goto LABEL_11;
    }
    do
    {
      v6 = v5;
      v7 = v5;
      v8 = v5;
      v5 = (__int64 *)*v5;
      if ( *((_DWORD *)v6 + 12) )
      {
        goto LABEL_8;
      }
      v9 = *(_DWORD *)(v6[5] + 740);
      v10 = v9 == 0;
      if ( v9 > 0 )
      {
        v62 = *((_DWORD *)v6 + 14);
        if ( (v62 & 0x2000000) == 0 )
        {
          *((_DWORD *)v6 + 14) = v62 | 0x2000000;
          _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
          goto LABEL_8;
        }
        v10 = v9 == 0;
      }
      if ( v10 )
      {
        v11 = *((_DWORD *)v7 + 14);
        if ( (v11 & 0x2000000) != 0 )
        {
          *((_DWORD *)v7 + 14) = v11 & 0xFDFFFFFF;
          _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
        }
      }
LABEL_8:
      _InterlockedExchange((volatile __int32 *)v8 + 52, 3);
    }
    while ( v5 != &AcpiPowerQueueList );
    v12 = AcpiPowerQueueList;
    if ( (__int64 *)AcpiPowerQueueList != &AcpiPowerQueueList )
    {
      v13 = qword_14008DC48;
      v14 = p_Entry;
      *(_QWORD *)qword_14008DC48 = &Entry;
      p_Entry = (PVOID *)v13;
      *(_QWORD *)(v12 + 8) = v14;
      *v14 = v12;
      qword_14008DC48 = (__int64)&AcpiPowerQueueList;
      AcpiPowerQueueList = (__int64)&AcpiPowerQueueList;
    }
LABEL_11:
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
      ACPIDeviceRecordBlockedOnPhase3List((__int64 *)&Entry);
    }
    if ( Entry != &Entry )
    {
      ACPIDeviceRecordDependencies((__int64 **)&Entry);
      v15 = (PVOID *)Entry;
      if ( Entry != &Entry )
      {
        do
        {
          v16 = v15;
          v17 = v15;
          v18 = v15;
          v15 = (PVOID *)*v15;
          if ( !*((_DWORD *)v16 + 12) )
          {
            v19 = *((_DWORD *)v18[5] + 185);
            if ( v19 > 0 )
            {
              v63 = *((_DWORD *)v18 + 14);
              if ( (v63 & 0x2000000) == 0 )
              {
                *((_DWORD *)v18 + 14) = v63 | 0x2000000;
                _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
              }
            }
            else if ( !v19 )
            {
              v20 = *((_DWORD *)v18 + 14);
              if ( (v20 & 0x2000000) != 0 )
              {
                *((_DWORD *)v18 + 14) = v20 & 0xFDFFFFFF;
                _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
              }
            }
          }
          _InterlockedExchange((volatile __int32 *)v17 + 52, 3);
        }
        while ( v15 != &Entry );
        v15 = (PVOID *)Entry;
      }
      if ( v15 != &Entry )
      {
        v21 = (__int64)p_Entry;
        v22 = (PVOID **)qword_14008DC78;
        *p_Entry = &AcpiPowerPhase0List;
        qword_14008DC78 = v21;
        v15[1] = v22;
        *v22 = v15;
        p_Entry = &Entry;
        Entry = &Entry;
      }
    }
    if ( *(char **)AcpiPowerBlockedOnDependencyList != AcpiPowerBlockedOnDependencyList )
    {
      ACPIDevicePowerProcessBlockedItems();
    }
    v23 = (volatile signed __int32 *)AcpiPowerPhase0List;
    if ( AcpiPowerPhase0List != &AcpiPowerPhase0List )
    {
      v24 = 1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v23 == (volatile signed __int32 *)&AcpiPowerPhase0List )
          {
            if ( v24 )
            {
              ACPIInternalMovePowerList(&AcpiPowerPhase0List, (__int64)&AcpiPowerPhase1List);
            }
            goto LABEL_36;
          }
          v25 = *(volatile signed __int32 **)v23;
          v26 = _InterlockedCompareExchange(v23 + 52, 1, 1);
          v27 = v26;
          if ( v26 >= 5 )
          {
LABEL_135:
            ACPIInternalError(0xC17D7uLL);
          }
          _mm_lfence();
          v28 = AcpiDevicePowerProcessPhase0Dispatch[v26];
          if ( !v28 )
          {
            break;
          }
          _InterlockedCompareExchange(v23 + 52, 1, v26);
          if ( (*(int (__fastcall **)(volatile signed __int32 *))(v28 + 8LL * *((int *)v23 + 12)))(v23) < 0 )
          {
            goto LABEL_82;
          }
        }
        if ( v26 != 1 )
        {
          break;
        }
        if ( !ACPIIsPowerRequestBlocked((__int64)v23) )
        {
          goto LABEL_80;
        }
        v56 = *(volatile signed __int32 **)v23;
        if ( *(volatile signed __int32 **)(*(_QWORD *)v23 + 8LL) != v23
          || (v57 = (PVOID *)*((_QWORD *)v23 + 1), *v57 != v23)
          || (*v57 = (PVOID)v56,
              *((_QWORD *)v56 + 1) = v57,
              *((_QWORD *)v23 + 12) = &AcpiPowerPhase0List,
              v58 = (volatile signed __int32 **)qword_14008DC58,
              *(char **)qword_14008DC58 != AcpiPowerBlockedOnDependencyList) )
        {
LABEL_112:
          __fastfail(3u);
        }
        *(_QWORD *)v23 = AcpiPowerBlockedOnDependencyList;
        *((_QWORD *)v23 + 1) = v58;
        *v58 = v23;
        qword_14008DC58 = (__int64)v23;
LABEL_82:
        v23 = v25;
      }
      if ( !v26 )
      {
        goto LABEL_82;
      }
LABEL_80:
      v24 = 0;
      if ( v27 == 2 )
      {
        ACPIDeviceCompleteRequest(v23);
      }
      goto LABEL_82;
    }
LABEL_36:
    v29 = (volatile signed __int32 *)AcpiPowerPhase1List;
    if ( AcpiPowerPhase1List == &AcpiPowerPhase1List || AcpiPowerPhase0List != &AcpiPowerPhase0List )
    {
      goto LABEL_37;
    }
    v38 = 1;
    while ( 2 )
    {
      if ( v29 != (volatile signed __int32 *)&AcpiPowerPhase1List )
      {
        v39 = *(volatile signed __int32 **)v29;
        v40 = _InterlockedCompareExchange(v29 + 52, 1, 1);
        v41 = v40;
        if ( v40 >= 7 )
        {
          goto LABEL_135;
        }
        _mm_lfence();
        v42 = AcpiDevicePowerProcessPhase1Dispatch[v40];
        if ( v42 )
        {
          _InterlockedCompareExchange(v29 + 52, 1, v40);
          if ( (*(int (__fastcall **)(volatile signed __int32 *))(v42 + 8LL * *((int *)v29 + 12)))(v29) >= 0 )
          {
            continue;
          }
          goto LABEL_109;
        }
        if ( v40 == 1 )
        {
          if ( !ACPIIsPowerRequestBlocked((__int64)v29) )
          {
            goto LABEL_107;
          }
          v59 = *(volatile signed __int32 **)v29;
          if ( *(volatile signed __int32 **)(*(_QWORD *)v29 + 8LL) != v29 )
          {
            goto LABEL_112;
          }
          v60 = (volatile signed __int32 **)*((_QWORD *)v29 + 1);
          if ( *v60 != v29 )
          {
            goto LABEL_112;
          }
          *v60 = v59;
          *((_QWORD *)v59 + 1) = v60;
          *((_QWORD *)v29 + 12) = &AcpiPowerPhase1List;
          v61 = (volatile signed __int32 **)qword_14008DC58;
          if ( *(char **)qword_14008DC58 != AcpiPowerBlockedOnDependencyList )
          {
            goto LABEL_112;
          }
          *(_QWORD *)v29 = AcpiPowerBlockedOnDependencyList;
          *((_QWORD *)v29 + 1) = v61;
          *v61 = v29;
          qword_14008DC58 = (__int64)v29;
        }
        else if ( v40 )
        {
LABEL_107:
          v38 = 0;
          if ( v41 == 2 )
          {
            ACPIDeviceCompleteRequest(v29);
          }
        }
LABEL_109:
        v29 = v39;
        continue;
      }
      break;
    }
    if ( v38 )
    {
      ACPIInternalMovePowerList(&AcpiPowerPhase1List, (__int64)&AcpiPowerPhase2List);
    }
LABEL_37:
    if ( AcpiPowerPhase0List == &AcpiPowerPhase0List
      && AcpiPowerPhase1List == &AcpiPowerPhase1List
      && (__int64 *)AcpiPowerPhase2List != &AcpiPowerPhase2List )
    {
      v37 = ACPIDevicePowerProcessGenericPhase(
              (volatile signed __int32 **)&AcpiPowerPhase2List,
              (__int64)&AcpiDevicePowerProcessPhase2Dispatch,
              7u,
              0);
      if ( v37 >= 0 && v37 != 259 )
      {
        ACPIInternalMovePowerList(&AcpiPowerPhase2List, (__int64)&AcpiPowerPhase3List);
      }
    }
    if ( AcpiPowerPhase0List == &AcpiPowerPhase0List
      && AcpiPowerPhase1List == &AcpiPowerPhase1List
      && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List
      && (__int64 *)AcpiPowerPhase3List != &AcpiPowerPhase3List )
    {
      v36 = ACPIDevicePowerProcessPhase3();
      if ( v36 >= 0 )
      {
        if ( v36 == 259 )
        {
          if ( ACPIIsPhase3ListEmptyOfUnblockedItems() )
          {
            ACPIMovePowerListUnblockedItems(&AcpiPowerPhase3List);
            v64 = (__int64 *)AcpiPowerPhase3List;
            while ( v64 != &AcpiPowerPhase3List )
            {
              v66 = v64;
              v64 = (__int64 *)*v64;
              *((_DWORD *)v66 + 14) &= 0xEEFFFFFF;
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
    v30 = (volatile signed __int32 *)AcpiPowerPhase5List;
    if ( AcpiPowerPhase5List != &AcpiPowerPhase5List )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          if ( v30 == (volatile signed __int32 *)&AcpiPowerPhase5List )
          {
            goto LABEL_47;
          }
          v31 = *(volatile signed __int32 **)v30;
          v32 = _InterlockedCompareExchange(v30 + 52, 1, 1);
          if ( v32 >= 9 )
          {
            goto LABEL_135;
          }
          _mm_lfence();
          v33 = AcpiDevicePowerProcessPhase5Dispatch[v32];
          if ( v33 )
          {
            _InterlockedCompareExchange(v30 + 52, 1, v32);
            if ( (*(int (__fastcall **)(volatile signed __int32 *))(v33 + 8LL * *((int *)v30 + 12)))(v30) >= 0 )
            {
              continue;
            }
LABEL_45:
            ACPIDeviceCompleteRequest(v30);
          }
          else if ( v32 == 1 )
          {
            if ( ACPIIsPowerRequestBlocked((__int64)v30) )
            {
              v53 = *(volatile signed __int32 **)v30;
              if ( *(volatile signed __int32 **)(*(_QWORD *)v30 + 8LL) != v30 )
              {
                goto LABEL_112;
              }
              v54 = (PVOID *)*((_QWORD *)v30 + 1);
              if ( *v54 != v30 )
              {
                goto LABEL_112;
              }
              *v54 = (PVOID)v53;
              *((_QWORD *)v53 + 1) = v54;
              *((_QWORD *)v30 + 12) = &AcpiPowerPhase5List;
              v55 = (volatile signed __int32 **)qword_14008DC58;
              if ( *(char **)qword_14008DC58 != AcpiPowerBlockedOnDependencyList )
              {
                goto LABEL_112;
              }
              *(_QWORD *)v30 = AcpiPowerBlockedOnDependencyList;
              *((_QWORD *)v30 + 1) = v55;
              *v55 = v30;
              qword_14008DC58 = (__int64)v30;
            }
          }
          else if ( (v32 & 0xFFFFFFFD) == 0 )
          {
            goto LABEL_45;
          }
          break;
        }
        v30 = v31;
        continue;
      }
    }
LABEL_47:
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerQueueLock);
    v4 = AcpiPowerDpcFlags;
  }
  while ( (AcpiPowerDpcFlags & 2) != 0 );
LABEL_48:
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
      do
      {
        v45 = v44;
        v46 = v44;
        v47 = v44;
        v44 = (__int64 *)*v44;
        if ( !*((_DWORD *)v45 + 12) )
        {
          v48 = *(_DWORD *)(v47[5] + 740);
          if ( v48 > 0 )
          {
            v65 = *((_DWORD *)v47 + 14);
            if ( (v65 & 0x2000000) == 0 )
            {
              *((_DWORD *)v47 + 14) = v65 | 0x2000000;
              _InterlockedAdd(&AcpiPowerCurrentPagingPathTransitions, 1u);
            }
          }
          else if ( !v48 )
          {
            v49 = *((_DWORD *)v47 + 14);
            if ( (v49 & 0x2000000) != 0 )
            {
              *((_DWORD *)v47 + 14) = v49 & 0xFDFFFFFF;
              _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
            }
          }
        }
        _InterlockedExchange((volatile __int32 *)v46 + 52, 3);
      }
      while ( v44 != &AcpiPowerSynchronizeList );
      v50 = AcpiPowerSynchronizeList;
      if ( (__int64 *)AcpiPowerSynchronizeList != &AcpiPowerSynchronizeList )
      {
        v51 = qword_14008DCE8;
        v52 = p_Entry;
        *(_QWORD *)qword_14008DCE8 = &Entry;
        p_Entry = (PVOID *)v51;
        *(_QWORD *)(v50 + 8) = v52;
        *v52 = v50;
        qword_14008DCE8 = (__int64)&AcpiPowerSynchronizeList;
        AcpiPowerSynchronizeList = (__int64)&AcpiPowerSynchronizeList;
      }
    }
  }
  AcpiPowerDpcFlags &= ~1u;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerQueueLock);
  v34 = (PVOID **)Entry;
  if ( Entry != &Entry )
  {
    do
    {
      v35 = *v34;
      ACPIDeviceCompleteRequest(v34);
      v34 = (PVOID **)v35;
    }
    while ( v35 != &Entry );
  }
}
