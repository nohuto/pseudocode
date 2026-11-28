/*
 * XREFs of ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1802A2F14
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802A32A8 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18005EACD (CoTaskMemFree_0.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180098B2C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_Sd @ 0x180281180 (WPP_SF_Sd.c)
 */

__int64 __fastcall _CreatePackageInfo(const WCHAR *a1, unsigned __int8 **a2)
{
  LONG v4; // eax
  int v5; // ebx
  LONG PackageInfo; // eax
  void *v7; // rcx
  LONG v8; // eax
  UINT32 *count; // [rsp+20h] [rbp-10h]
  int counta; // [rsp+20h] [rbp-10h]
  UINT32 bufferLength; // [rsp+58h] [rbp+28h] BYREF
  UINT32 v13; // [rsp+60h] [rbp+30h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  packageInfoReference = 0LL;
  v4 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      counta = v5;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
        (const HSTRING__ *)a1,
        counta);
    }
  }
  else
  {
    bufferLength = 0;
    v13 = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, 0LL, &v13);
    v5 = PackageInfo;
    if ( PackageInfo > 0 )
      v5 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v5 == -2147024774 )
    {
      v5 = CTCoAllocPolicy::Alloc(v7, 1, bufferLength, (void **)a2);
      if ( v5 >= 0 )
      {
        v8 = GetPackageInfo(packageInfoReference, 0, &bufferLength, *a2, &v13);
        v5 = v8;
        if ( v8 > 0 )
          v5 = (unsigned __int16)v8 | 0x80070000;
        if ( v5 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(count) = v5;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              (const HSTRING__ *)a1,
              count);
          }
        }
        else
        {
          CoTaskMemFree_0(*a2);
          *a2 = 0LL;
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v5;
}
