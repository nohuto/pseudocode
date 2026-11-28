/*
 * XREFs of ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z @ 0x1803E2970
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E0F50 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802A8DB8 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAA_NXZ @ 0x1803E47AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHInvokeCommandOnDataObject(struct IUnknown *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItemArray *v12; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61483244>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61483244>::GetImpl'::`2'::impl) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v12);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v6 = SHGetContextMenuOfSelection(a1, v12, 0, &v11);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v8 = v11;
        phwnd = 0LL;
        GetWindowFromSite(a1, &phwnd);
        v6 = SHInvokeCommandOnContextMenu(phwnd, a1, v8, 0x4000000LL, "ModernProperties");
        v4 = v6;
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          v4 = 0;
          goto LABEL_11;
        }
        v7 = 377LL;
      }
      else
      {
        v7 = 376LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\InvokeCommand.h",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\InvokeCommand.h",
        (const char *)(unsigned int)v5);
    }
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return v4;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\InvokeCommand.h",
    (const char *)0x8000FFFFLL);
  return v4;
}
