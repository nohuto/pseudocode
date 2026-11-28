/*
 * XREFs of ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x18042E914
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x18042E330 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRTFPreviewHandler::_GetNotepadFont(CRTFPreviewHandler *this, HFONT *a2)
{
  unsigned int Error; // edi
  HGDIOBJ StockObject; // rbx
  HDC DC; // rsi
  LSTATUS v6; // r15d
  HKEY *phkResult; // rax
  LSTATUS ValueW; // ebx
  int DeviceCaps; // eax
  HFONT v10; // rax
  int nNumber[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v15; // [rsp+5Ch] [rbp-ACh] BYREF
  LOGFONTW lf_8; // [rsp+68h] [rbp-A0h] BYREF
  LOGFONTW pv; // [rsp+C8h] [rbp-40h] BYREF

  Error = 0;
  *a2 = 0LL;
  StockObject = GetStockObject(16);
  if ( StockObject && (memset_0(&pv, 0, sizeof(pv)), GetObjectW(StockObject, 92, &pv)) && (DC = GetDC(0LL)) != 0LL )
  {
    lf_8 = pv;
    nNumber[0] = 0;
    v6 = 1;
    hkey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Notepad\\DefaultFonts", 0, 0x20019u, phkResult)
      || (pcbData = 64,
          ValueW = RegGetValueW(hkey, 0LL, L"lfFaceName", 2u, 0LL, lf_8.lfFaceName, &pcbData),
          v15 = 4,
          v6 = RegGetValueW(hkey, 0LL, L"iPointSize", 0x18u, 0LL, nNumber, &v15),
          ValueW) )
    {
      wcscpy(lf_8.lfFaceName, L"Lucida Console");
    }
    if ( v6 )
      nNumber[0] = 100;
    DeviceCaps = GetDeviceCaps(DC, 90);
    lf_8.lfHeight = -MulDiv(nNumber[0], DeviceCaps, 720);
    v10 = CreateFontIndirectW(&lf_8);
    *a2 = v10;
    if ( !v10 )
      Error = ResultFromKnownLastError();
    ReleaseDC(0LL, DC);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
