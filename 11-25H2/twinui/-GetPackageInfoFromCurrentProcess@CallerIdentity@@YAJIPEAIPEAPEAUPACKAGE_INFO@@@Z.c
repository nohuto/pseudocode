/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18038978C
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18038985C (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        UINT32 flags,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  void *v7; // rcx
  int v8; // ebx
  BYTE *v9; // rdi
  LONG CurrentPackageInfo; // eax
  UINT32 bufferLength; // [rsp+58h] [rbp+38h] BYREF
  UINT32 count; // [rsp+60h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  bufferLength = 0;
  count = 0;
  if ( GetCurrentPackageInfo(flags, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v7, 1, bufferLength, (void **)&buffer);
    if ( v8 >= 0 )
    {
      v9 = buffer;
      CurrentPackageInfo = GetCurrentPackageInfo(flags, &bufferLength, buffer, &count);
      v8 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v8 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v8 >= 0 )
      {
        buffer = 0LL;
        *a2 = count;
        *(_QWORD *)a3 = v9;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v8;
}
