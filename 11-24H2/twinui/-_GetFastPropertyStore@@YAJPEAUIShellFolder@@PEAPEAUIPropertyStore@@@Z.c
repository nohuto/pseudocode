/*
 * XREFs of ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x180296A88
 * Callers:
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x18028ECB0 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180296978 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180296D80 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetFastPropertyStore(IUnknown *a1, struct IPropertyStore **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(
           ppidl,
           GPS_FASTPROPERTIESONLY,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)a2);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return (unsigned int)v3;
}
