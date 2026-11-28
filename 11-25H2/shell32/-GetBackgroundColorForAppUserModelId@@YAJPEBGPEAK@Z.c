/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1801C9910
 * Callers:
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18021FAF0 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x180550F18 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

LONG __fastcall GetBackgroundColorForAppUserModelId(PCWSTR pszItem, unsigned int *a2)
{
  LONG result; // eax
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-148h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+38h] [rbp-140h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+3Ch] [rbp-13Ch] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+D0h] [rbp-A8h] BYREF

  *a2 = 0;
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  result = ParseApplicationUserModelId(
             pszItem,
             &packageFamilyNameLength,
             packageFamilyName,
             &packageRelativeApplicationIdLength,
             packageRelativeApplicationId);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv);
    if ( v5 >= 0 )
    {
      *a2 = GetTileBackgroundColorForItem((struct IShellItem *)ppv);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v5;
  }
  return result;
}
