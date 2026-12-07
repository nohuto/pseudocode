/*
 * XREFs of ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 * Callers:
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DxgkAdjustFullscreenGamma
 *     DxgkDispMgrSourceOperation
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkIsSourceInHardwareClone
 *     DxgkSetGammaRamp
 * Callees:
 *     ??_EDMMVIDPN@@WBI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCEMODESET@@WFI@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGETMODESET@@WFI@EAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmEnumClientVidPnPathTargetsFromSource(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *const a4)
{
  __int64 v4; // r15
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // r8
  _QWORD *v19; // rcx
  DMMVIDPNSOURCEMODESET *(__fastcall ***v20)(__int64, char); // rcx
  int v21; // eax
  __int64 result; // rax
  __int64 v24; // rax
  unsigned int v25; // ebx
  DMMVIDPNSOURCEMODESET *(__fastcall *v26)(__int64, char); // rax
  __int64 v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // [rsp+50h] [rbp-38h] BYREF

  v4 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 9219;
    return result;
  }
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9233;
    return 3223191554LL;
  }
  v7 = a1[396];
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 9247;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v8 = *(_QWORD *)(v7 + 104);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 9261;
    return result;
  }
  v9 = v8 + 40;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 40));
  v12 = *(_QWORD *)(v8 + 128);
  if ( !v12 )
  {
    v34 = 0LL;
LABEL_29:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10) + 24) = a1;
    v25 = -1071774884;
    WdLogGlobalForLineNumber = 9281;
LABEL_30:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)v9);
    return v25;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 32));
  v13 = *(_QWORD *)(v8 + 128);
  v34 = v13;
  if ( !v13 )
  {
    goto LABEL_29;
  }
  v14 = v13 + 96;
  v15 = v13 + 120;
  v16 = *(_QWORD *)(v13 + 120);
  v17 = -1;
  v18 = 0LL;
  v19 = 0LL;
  if ( v16 != v13 + 120 )
  {
    v19 = (_QWORD *)(v16 - 8);
  }
  while ( v19 )
  {
    if ( *(_DWORD *)(v19[11] + 24LL) == (_DWORD)v4 )
    {
      if ( v18 == a3 )
      {
        v17 = *(_DWORD *)(v19[12] + 24LL);
        goto LABEL_13;
      }
      ++v18;
    }
    v24 = v19[1];
    v19 = (_QWORD *)(v24 - 8);
    if ( v24 == v15 )
    {
      v19 = 0LL;
    }
  }
  if ( v16 == v15 || v16 == 8 )
  {
    v27 = v4;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v16) + 24) = v14;
    WdLogGlobalForLineNumber = 195;
LABEL_43:
    v31 = (_QWORD *)WdLogNewEntry5_WdTrace(v30, v29);
    v31[4] = v27;
    v25 = -1071774919;
    v31[6] = -1071774919LL;
    v31[3] = a3;
    v31[5] = v14;
    WdLogGlobalForLineNumber = 9300;
    auto_rc<DMMVIDPN const>::reset(&v34, 0LL);
    goto LABEL_30;
  }
  v27 = v4;
  if ( !v18 )
  {
    v32 = WdLogNewEntry5_WdTrace(0LL, v16);
    *(_QWORD *)(v32 + 24) = v4;
    *(_QWORD *)(v32 + 32) = v14;
    WdLogGlobalForLineNumber = 187;
    goto LABEL_43;
  }
  v28 = (_QWORD *)WdLogNewEntry5_WdTrace(0LL, v16);
  v28[3] = v14;
  v28[4] = v4;
  v28[5] = a3;
  WdLogGlobalForLineNumber = 179;
LABEL_13:
  v20 = (DMMVIDPNSOURCEMODESET *(__fastcall ***)(__int64, char))(v13 + 24);
  v21 = _InterlockedDecrement((volatile signed __int32 *)(v13 + 32));
  if ( v21 )
  {
    if ( v21 < 0 )
    {
      v33 = v21;
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 77;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Client is trying to release a destroyed object (ref count = %I64d)!",
        v33,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else if ( v13 != -24 )
  {
    v26 = **v20;
    if ( v26 == DMMVIDPNTARGETMODESET::`vector deleting destructor' )
    {
      DMMVIDPNTARGETMODESET::`vector deleting destructor'((__int64)v20, 1);
    }
    else if ( v26 == DMMVIDPN::`vector deleting destructor' )
    {
      DMMVIDPN::`vector deleting destructor'((__int64)v20, 1);
    }
    else if ( v26 == DMMVIDPNSOURCEMODESET::`vector deleting destructor' )
    {
      DMMVIDPNSOURCEMODESET::`vector deleting destructor'((__int64)v20, 1);
    }
    else
    {
      v26((__int64)v20, 1);
    }
  }
  v34 = 0LL;
  *a4 = v17;
  if ( *(struct _KTHREAD **)(v9 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v9, 0LL, 0LL);
    WdLogGlobalForLineNumber = 568;
  }
  if ( *(int *)(v9 + 32) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 571;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(v9 + 32))-- == 1 )
  {
    *(_QWORD *)(v9 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0);
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
