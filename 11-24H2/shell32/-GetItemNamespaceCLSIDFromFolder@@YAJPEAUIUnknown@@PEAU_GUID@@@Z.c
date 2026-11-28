/*
 * XREFs of ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1801D17D8
 * Callers:
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x1802E9F38 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetItemNamespaceCLSIDFromFolder(struct IUnknown *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  LPITEMIDLIST v5; // rcx
  HRESULT ItemNamespaceCLSID; // eax
  __int64 v7; // rdx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ItemNamespaceCLSID = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = ItemNamespaceCLSID;
    if ( ItemNamespaceCLSID >= 0 )
    {
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, a2);
      v4 = ItemNamespaceCLSID;
      if ( ItemNamespaceCLSID >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 785LL;
    }
    else
    {
      v7 = 784LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30E,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
    (const char *)(unsigned int)v3);
  v5 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v5);
  return v4;
}
