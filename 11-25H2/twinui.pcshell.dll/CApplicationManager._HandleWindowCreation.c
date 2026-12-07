/*
 * XREFs of ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callers:
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z
 *     ?_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDelayIAMOperations::AddOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::_HandleWindowCreation(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  HWND v4; // rbp
  _QWORD *v5; // r10
  bool (__fastcall *v6)(_QWORD *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *); // rax
  __int64 v7; // r8
  CApplicationManagerUtility *v8; // rdx
  HWND ForegroundWindow; // rax
  __int64 v10; // rcx
  CApplicationManager *v11; // rcx
  _QWORD v12[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = (HWND)*((_QWORD *)a2 + 1);
    v13 = 0LL;
    if ( GetShellWindow() != v4
      && !(unsigned int)GetPropW(v4, L"MultimonitorActivationException")
      && (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94)) != v4 )
    {
      (*(void (__fastcall **)(_QWORD, HWND, GUID *, GUID *, __int64 *))(**((_QWORD **)this + 70) + 88LL))(
        *((_QWORD *)this + 70),
        v4,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &v13);
    }
    v5 = (_QWORD *)*((_QWORD *)this + 67);
    v6 = *(bool (__fastcall **)(_QWORD *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *))(*v5 + 24LL);
    v7 = *((unsigned int *)a2 + 6);
    v8 = (CApplicationManagerUtility *)*((_QWORD *)a2 + 1);
    if ( v6 == CClassicWindowManager::HandleCreation )
    {
      CClassicWindowManager::HandleCreation(v5, v8, v7, 1LL, v13, 0, 0, 0LL);
    }
    else
    {
      v6(v5, v8, v7, 1LL, v13, 0, 0, 0LL);
    }
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == *((HWND *)a2 + 1) )
    {
      v12[0] = this;
      v12[1] = ForegroundWindow;
      CDelayIAMOperations::AddOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___(*((int **)this + 100), (HWND)v12);
    }
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else if ( *((_DWORD *)a2 + 4) == 2 )
  {
    if ( (*(_QWORD *)a2 == 26LL || *(_QWORD *)a2 == 29LL) && !CApplicationManager::_HandleUncloakableWindow(this, a2) )
    {
      CApplicationManager::_CloakRogueWindow(v11, *((HWND *)a2 + 1));
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 74) + 24LL))(
      *((_QWORD *)this + 74),
      *((_QWORD *)a2 + 1));
  }
}
