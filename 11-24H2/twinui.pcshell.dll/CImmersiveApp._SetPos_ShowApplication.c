/*
 * XREFs of ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CImmersiveApp::_SetPos_ShowApplication(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  int updated; // ebp
  __int64 (__fastcall *v7)(CImmersiveApp *, struct IImmersiveMonitor **); // rsi
  CImmersiveApp *v8; // rcx
  void *v9; // r8
  char v10; // si
  PSRWLOCK v11; // rbx
  PVOID Ptr; // rdx
  PVOID v13; // rcx
  _DWORD *v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  char *v17; // rax
  struct IImmersiveMonitor *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveMonitor *v20; // [rsp+30h] [rbp+8h] BYREF

  updated = CImmersiveApp::_UpdateApplication(a1, a2, a3, a4);
  v20 = 0LL;
  v7 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)(a1 + 112) + 464LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v8 = (CImmersiveApp *)(a1 + 112);
  if ( v7 == CImmersiveApp::GetMonitorInternal )
  {
    CImmersiveApp::GetMonitorInternal(v8, &v20);
  }
  else
  {
    v7(v8, &v20);
  }
  if ( a5 && updated == 1 )
  {
    v10 = 1;
    v11 = CApplicationManagerUtility::g_pIAMGlobals;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
    if ( Ptr != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
      || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                (__int64)&CApplicationManagerUtility::g_pIAMGlobals[1],
                (unsigned __int64)Ptr + 1,
                v9) >= 0 )
    {
      v13 = v11[2].Ptr;
      v11[2].Ptr = (char *)v13 + 1;
      v14 = (char *)v11[1].Ptr + 4 * (_QWORD)v13;
      if ( v14 )
      {
        *v14 = 2;
      }
    }
  }
  else
  {
    v10 = 0;
  }
  *(_BYTE *)(a1 + 480) = 1;
  v15 = CImmersiveApp::CImmersiveWindowCollection::ReconcileVisibility((__int64 **)(a1 + 288));
  if ( v15 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 80LL))(*(_QWORD *)(a1 + 432));
    if ( v15 >= 0 )
    {
      goto LABEL_16;
    }
    v16 = 7417LL;
  }
  else
  {
    v16 = 7414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
    (const char *)(unsigned int)v15);
LABEL_16:
  CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)a1);
  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 692));
  if ( v10 )
  {
    v17 = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
    if ( v17 )
    {
      CApplicationManagerUtility::g_pIAMGlobals[2].Ptr = v17 - 1;
    }
    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288),
      9LL);
    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288),
      10LL);
  }
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v18 + 16LL))(v18);
  }
}
