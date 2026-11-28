/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18038AA5C
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18000A3E4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18037A95C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800AB330 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // edi
  PWSTR *v9; // rbx
  void *v10; // rcx
  int v11; // eax
  LONG v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  WCHAR *buffer; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  UINT32 count; // [rsp+78h] [rbp+38h] BYREF
  UINT32 bufferLength; // [rsp+80h] [rbp+40h] BYREF
  void *v20; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v7 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v7 = PackagesByPackageFamily < 0;
  }
  if ( !v7 )
  {
    if ( !count )
      return (unsigned int)-2147023728;
    return (unsigned int)-2147418113;
  }
  if ( PackagesByPackageFamily != -2147024774 )
    return (unsigned int)-2147418113;
  buffer = 0LL;
  v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, bufferLength, (void **)&buffer);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v20 = 0LL;
    if ( count == 1 )
    {
      v17 = 0LL;
      v8 = ULongLongMult(1uLL, 8uLL, &v17);
      if ( v8 >= 0 )
      {
        v11 = CTCoAllocPolicy::Alloc(v10, (char)v10, v17, &v20);
        v9 = (PWSTR *)v20;
        v8 = v11;
      }
      if ( v8 >= 0 )
      {
        v12 = GetPackagesByPackageFamily(packageFamilyName, &count, v9, &bufferLength, buffer);
        v8 = v12;
        if ( v12 > 0 )
          v8 = (unsigned __int16)v12 | 0x80070000;
        if ( v8 >= 0 )
          v8 = _AllocString<CTCoAllocPolicy>(v14, v13, *v9, a2);
      }
    }
    else
    {
      v8 = -2147418113;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v20);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  return (unsigned int)v8;
}
