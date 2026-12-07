/*
 * XREFs of ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?AreWindowsFromSameProcess@CApplicationManager@@CA_NPEAUHWND__@@0@Z
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::_HandleWindowBecameUnowned(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  __int64 v4; // r14
  BOOL v5; // eax
  int v6; // ecx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(_QWORD *)a2;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( !*((_BYTE *)a2 + 21) || (v5 = IsWindowVisible(*((HWND *)a2 + 1)), v6 = 6, !v5) )
    {
      v6 = 10;
    }
    v9 = *((_QWORD *)a2 + 1);
    v10 = v6;
    v11 = 0LL;
    v7 = *((_QWORD *)this + 67);
    v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 80LL);
    if ( v8 == CClassicWindowManager::HandleOwnerSwitch )
    {
      CClassicWindowManager::HandleOwnerSwitch(v7, (__int64)&v9);
    }
    else
    {
      v8(v7, (__int64)&v9);
    }
    if ( v4 == 26 )
    {
      CApplicationManager::_HandleActivation2((__int64)this, (__int64)a2, 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else if ( *((_DWORD *)a2 + 4) == 2 )
  {
    if ( !*((_QWORD *)this + 131)
      || !GetPropW(*((HWND *)a2 + 1), L"IAM.IsUncloakedXamlIslandPopup")
      || !CApplicationManager::AreWindowsFromSameProcess(*((HWND *)a2 + 1), *((HWND *)this + 131)) )
    {
      CApplicationManager::_HandleWindowCreation(this, a2);
      if ( v4 == 26 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v9 = *((_QWORD *)a2 + 1);
        v10 = 3;
        if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>((__int64)this, &v9, &v12, 0LL) >= 0
          && (((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 280LL))(v12) & 1) != 0
           || ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 280LL))(v12) & 8) != 0)
          && ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 280LL))(v12) & 2) == 0 )
        {
          CApplicationManager::_HandleActivation(this, a2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 4) == 3 )
    {
      CApplicationManager::_CloakRogueWindow(this, *((HWND *)a2 + 1));
    }
    if ( v4 == 26 )
    {
      CApplicationManager::_HandleActivation(this, a2);
    }
  }
}
