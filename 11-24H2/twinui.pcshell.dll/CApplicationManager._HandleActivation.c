/*
 * XREFs of ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callers:
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::_HandleActivation(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  __int64 (__fastcall ***v4)(__int64, GUID *, __int64 *); // r9
  __int64 v5; // rcx
  void (__fastcall *v6)(__int64, HWND, int, __int64); // rax
  __int64 v7; // r8
  HWND v8; // rdx
  __int64 (__fastcall ***v9)(__int64, GUID *, __int64 *); // rcx
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  __int64 (__fastcall ***v12)(__int64, GUID *, __int64 *); // [rsp+50h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp+18h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  if ( *((_DWORD *)a2 + 4) == 2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v10 = *((_QWORD *)a2 + 1);
    v11 = 2;
    if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>((__int64)this, &v10, &v12, &v13) >= 0 )
    {
      CApplicationManager::_UpdatePerApplicationDataIfNeeded((__int64)this, v12, *((CallerIdentity **)a2 + 1), 0);
    }
    v4 = v12;
  }
  v5 = *((_QWORD *)this + 68);
  v6 = *(void (__fastcall **)(__int64, HWND, int, __int64))(*(_QWORD *)v5 + 24LL);
  v7 = *((unsigned int *)a2 + 4);
  v8 = (HWND)*((_QWORD *)a2 + 1);
  if ( v6 == CRotationManagerSync::SetLogicalForegroundProcess )
  {
    CRotationManagerSync::SetLogicalForegroundProcess(v5, v8, v7, (__int64)v4);
  }
  else
  {
    ((void (__fastcall *)(__int64, HWND, __int64))v6)(v5, v8, v7);
  }
  CApplicationManager::_HandleActivation2((__int64)this, (__int64)a2, 1);
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v9)[2])(v9);
  }
}
