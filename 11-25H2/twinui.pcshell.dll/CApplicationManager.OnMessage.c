/*
 * XREFs of ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage@@@details@wil@@QEAA_NXZ
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationManager::OnMessage(CDelayIAMOperations **this, int a2, int a3, int a4, bool *a5)
{
  __int64 *v5; // rbx
  bool v10; // si
  struct CDelayIAMOperations::COperation *v11; // r15
  __int64 v12; // r9
  struct CDelayIAMOperations::COperation *v14; // rax
  struct CDelayIAMOperations::COperation *v15; // r15
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v10 = 0;
  if ( a2 == 1025 )
  {
    v10 = 1;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v14 = CDelayIAMOperations::RemoveOperation(this[75], a4);
    v15 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v14 + 8LL))(v14);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v15)(v15, 1LL);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  else if ( a2 == 1026 )
  {
    v10 = 1;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v11 = CDelayIAMOperations::RemoveOperation(this[75], a4);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v11 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v11 + 8LL))(v11);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v11)(v11, 1LL);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::GetImpl'::`2'::impl)
    && !v10
    && a2 == 1027 )
  {
    v10 = 1;
    v16 = 0LL;
    if ( HIWORD(a4) )
    {
      v5 = &v16;
      LODWORD(v16) = (__int16)a3;
      HIDWORD(v16) = SHIWORD(a3);
    }
    CApplicationManager::SwitchToDesktop((__int64)(this - 6), (__int64)v5, (unsigned __int16)a4, v12);
  }
  *a5 = v10;
  return 0LL;
}
