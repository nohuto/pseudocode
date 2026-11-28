/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x18024CEFC
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18024C5D4 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000DDF4 (CoTaskMemFree_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x18022AE8C (WPP_SF_d.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x18024C8A8 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x18024CB4C (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x18024CCD4 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x18024D038 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const WCHAR *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  int PackageInfo; // ebx
  int v5; // eax
  const unsigned __int16 **v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct IUri *v10; // [rsp+50h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  bstrString = 0LL;
  PackageInfo = _CreatePackageInfo(a1, (unsigned __int8 **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v10 = 0LL;
    v5 = _CreateUri(a2, &v10);
    v6 = (const unsigned __int16 **)bstrString;
    PackageInfo = v5;
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, v5);
    }
    else
    {
      PackageInfo = _ValidateUri(v10);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            PackageInfo);
      }
      else
      {
        bstrString = 0LL;
        PackageInfo = _AppxUriToResourceUri(v10, v6[6], (unsigned __int16 **)&bstrString);
        if ( PackageInfo >= 0 )
        {
          PackageInfo = _AllocString<CTCoAllocPolicy>(v8, v7, (__int64)bstrString);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(struct IUri *))v10->Release)(v10);
    }
    CoTaskMemFree_0(v6);
  }
  return (unsigned int)PackageInfo;
}
