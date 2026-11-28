/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180046B44
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180047430 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180047FB8 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18004772C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        __int64 a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT inited; // ebx
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v9[128]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)&a5->vt = 0LL;
  a5->bstrblobVal.pData = 0LL;
  AddCommas(a3, v9, 64LL);
  LocalFree(0LL);
  inited = SHFormatResMessageArgAlloc(g_hinst);
  if ( inited >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( inited >= 0 )
      {
        LocalFree(0LL);
        inited = SHFormatResMessageArgAlloc(g_hinst);
        if ( inited >= 0 )
          inited = InitPropVariantFromString(0LL, a5);
        LocalFree(0LL);
      }
      CoTaskMemFree(ppszDisplay);
    }
    else
    {
      inited = InitPropVariantFromString(0LL, a5);
    }
  }
  LocalFree(0LL);
  return (unsigned int)inited;
}
