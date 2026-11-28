/*
 * XREFs of ?PreloadDefaultIconsWorkItem@@YAKPEAX@Z @ 0x1805DB480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x18028BBEC (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DBE7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PreloadDefaultIconsWorkItem(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, _QWORD, _QWORD); // rsi
  unsigned int StockImageIndex; // eax
  int v4; // eax
  enum SHSTOCKICONID *i; // rbx
  const char *v6; // r9
  char v7; // al
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  _DWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+3Ch] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl);
  try
  {
    v10 = a1;
    wil::CoInitializeEx(v9, 4u);
    v11[0] = 0;
    v11[1] = 3;
    v11[2] = 172;
    for ( i = (enum SHSTOCKICONID *)v11; i != (enum SHSTOCKICONID *)&v12; ++i )
    {
      v2 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 296LL);
      StockImageIndex = Shell_GetStockImageIndex(*i);
      v4 = v2(a1, StockImageIndex, 0LL);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8B6,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
          (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = v9[0];
    v9[0] = 0;
    if ( v7 )
      CoUninitialize();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8BC,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
