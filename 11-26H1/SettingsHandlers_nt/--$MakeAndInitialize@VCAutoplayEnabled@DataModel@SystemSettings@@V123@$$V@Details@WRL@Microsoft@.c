/*
 * XREFs of ??$MakeAndInitialize@VCAutoplayEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z @ 0x1801CD2E8
 * Callers:
 *     ?CreateInstance@CAutoplayEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CD700 (-CreateInstance@CAutoplayEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CD3A0 (--0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAutoplayEnabled@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CDA04 (-RuntimeClassInitialize@CAutoplayEnabled@DataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CAutoplayEnabled,SystemSettings::DataModel::CAutoplayEnabled,>(
        SystemSettings::DataModel::CAutoplayEnabled **a1)
{
  void *v2; // rax
  int v3; // edi
  SystemSettings::DataModel::CAutoplayEnabled *v4; // rbx
  SystemSettings::DataModel::CAutoplayEnabled *v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = (SystemSettings::DataModel::CAutoplayEnabled *)SystemSettings::DataModel::CAutoplayEnabled::CAutoplayEnabled((SystemSettings::DataModel::CAutoplayEnabled *)v2);
    v6 = v4;
    v7 = 0LL;
    v3 = SystemSettings::DataModel::CAutoplayEnabled::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayEnabled *))(*(_QWORD *)v4 + 8LL))(v4);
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
