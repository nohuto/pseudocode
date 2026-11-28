/*
 * XREFs of ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1804BE2B4
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2A80 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x1801F9A48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::EnsureContextMenuPresenter(CDesktopBrowser *this)
{
  __int64 *v2; // rdi
  char IsEnabled; // al
  GUID *v4; // rcx
  HRESULT v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  LPVOID v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 800);
  if ( !*((_QWORD *)this + 100) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl);
    v4 = &GUID_51668040_5e31_4023_bbe3_149163bd80f1;
    if ( !IsEnabled )
      v4 = &GUID_86ca1aa0_34aa_4e8b_a509_50c905bae2a2;
    v5 = CoCreateInstance(v4, 0LL, 1u, &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6, &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147221164 || v5 == -2147221231 || (unsigned int)(v5 + 2147467263) <= 1 || v5 == -2147024770 )
        goto LABEL_10;
      v7 = 5278LL;
      goto LABEL_15;
    }
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
           ppv,
           1LL,
           ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
           *((_QWORD *)this + 18),
           1);
    if ( v6 < 0 )
    {
      if ( v6 == -2147467259 )
      {
        v6 = -2147467259;
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)v6;
      }
      v7 = 5283LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    v9 = ppv;
    if ( (LPVOID)*v2 != ppv )
    {
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v10 = *v2;
      *v2 = (__int64)v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
