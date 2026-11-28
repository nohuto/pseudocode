/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18057A4A0
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18057A350 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  LONG v6; // eax
  int v7; // ebx
  LONG PackageInfo; // eax
  void *v9; // rcx
  BYTE *v10; // rdi
  LONG v11; // eax
  UINT32 v12; // eax
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+78h] [rbp+38h] BYREF
  UINT32 count; // [rsp+80h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+88h] [rbp+48h] BYREF

  bufferLength = (unsigned int)a2;
  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  packageInfoReference = 0LL;
  v6 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    count = 0;
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      buffer = 0LL;
      v7 = CTCoAllocPolicy::Alloc(v9, 1, bufferLength, (void **)&buffer);
      if ( v7 >= 0 )
      {
        v10 = buffer;
        v11 = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, buffer, &count);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        if ( v7 >= 0 )
        {
          v12 = count;
          buffer = 0LL;
          *(_QWORD *)a4 = v10;
          *a3 = v12;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v7;
}
