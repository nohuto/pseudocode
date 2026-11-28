/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180552A5C
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804C3480 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x1805528C0 (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        struct IStream **value)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  *value = 0LL;
  result = AppendScreenResStringForDpi((const unsigned __int16 *)propBag, a3, a4, propName);
  if ( result >= 0 )
    return PSPropertyBag_ReadStream(propBag, propName, value);
  return result;
}
