/*
 * XREFs of ??$MakeAndInitialize@VCInputTouchpadResetAction@Input@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCInputTouchpadResetAction@Input@SystemSettings@@@Z
 * Callers:
 *     ?CreateInstance@CInputTouchpadResetAction@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Input::CInputTouchpadResetAction,SystemSettings::Input::CInputTouchpadResetAction,>(
        SystemSettings::Input::CInputTouchpadResetAction **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  SystemSettings::Input::CInputTouchpadResetAction *v4; // rax
  SystemSettings::Input::CInputTouchpadResetAction *v5; // rdi
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::Input::CInputTouchpadResetAction *v8; // [rsp+48h] [rbp+10h] BYREF
  void *v9; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v8 = (SystemSettings::Input::CInputTouchpadResetAction *)v3;
  if ( v3 )
  {
    v9 = v3;
    v4 = SystemSettings::Input::CInputTouchpadResetAction::CInputTouchpadResetAction((SystemSettings::Input::CInputTouchpadResetAction *)v3);
    v5 = v4;
    v8 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return v2;
}
