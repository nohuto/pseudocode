/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180391368
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038FAF0 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180390BE0 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x180390E6C (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180390FE4 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180391498 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const WCHAR *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  int PackageInfo; // ebx
  int v6; // eax
  const unsigned __int16 **v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct IUri *v11; // [rsp+50h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  bstrString = 0LL;
  PackageInfo = _CreatePackageInfo(a1, (unsigned __int8 **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v11 = 0LL;
    v6 = _CreateUri(a2, &v11);
    v7 = (const unsigned __int16 **)bstrString;
    PackageInfo = v6;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x13u,
          (__int64)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
          v6);
    }
    else
    {
      PackageInfo = _ValidateUri(v11);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            (__int64)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            PackageInfo);
      }
      else
      {
        bstrString = 0LL;
        PackageInfo = _AppxUriToResourceUri(v11, v7[6], (unsigned __int16 **)&bstrString);
        if ( PackageInfo >= 0 )
        {
          PackageInfo = _AllocString<CTCoAllocPolicy>(v9, v8, bstrString, a3);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(struct IUri *))v11->Release)(v11);
    }
    CoTaskMemFree_0(v7);
  }
  return (unsigned int)PackageInfo;
}
