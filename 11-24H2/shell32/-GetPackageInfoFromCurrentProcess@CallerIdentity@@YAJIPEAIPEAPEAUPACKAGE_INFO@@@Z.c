/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18057A288
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18057A350 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        CallerIdentity *this,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  void *v6; // rcx
  int v7; // ebx
  BYTE *v8; // rdi
  LONG CurrentPackageInfo; // eax
  UINT32 v10; // eax
  UINT32 bufferLength; // [rsp+50h] [rbp+30h] BYREF
  UINT32 count; // [rsp+58h] [rbp+38h] BYREF
  BYTE *buffer; // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  bufferLength = 0;
  count = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v7 = CTCoAllocPolicy::Alloc(v6, 1, bufferLength, (void **)&buffer);
    if ( v7 >= 0 )
    {
      v8 = buffer;
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v7 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v7 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v7 >= 0 )
      {
        v10 = count;
        buffer = 0LL;
        *(_QWORD *)a3 = v8;
        *a2 = v10;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
