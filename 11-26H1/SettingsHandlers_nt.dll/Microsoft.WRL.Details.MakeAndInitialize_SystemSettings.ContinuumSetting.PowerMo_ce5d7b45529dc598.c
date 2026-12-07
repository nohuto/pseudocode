/*
 * XREFs of ??$MakeAndInitialize@VPowerMode@ContinuumSetting@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVPowerMode@ContinuumSetting@SystemSettings@@@Z
 * Callers:
 *     ?CreateInstance@PowerMode@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@PowerMode@ContinuumSetting@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::ContinuumSetting::PowerMode,SystemSettings::ContinuumSetting::PowerMode,>(
        SystemSettings::ContinuumSetting::PowerMode **a1)
{
  void *v2; // rax
  int v3; // edi
  SystemSettings::ContinuumSetting::PowerMode *v4; // rbx
  SystemSettings::ContinuumSetting::PowerMode *v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v6 = (SystemSettings::ContinuumSetting::PowerMode *)v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = SystemSettings::ContinuumSetting::PowerMode::PowerMode((SystemSettings::ContinuumSetting::PowerMode *)v2);
    v6 = v4;
    v7 = 0LL;
    v3 = SystemSettings::ContinuumSetting::PowerMode::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        (*(void (__fastcall **)(SystemSettings::ContinuumSetting::PowerMode *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      *a1 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v3 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return (unsigned int)v3;
}
