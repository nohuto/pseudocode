/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A220
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A170 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18048CB50 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18008582C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A5EC (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A790 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18016AAA0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x18046D184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_18046D184.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x1805BE028 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE154 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE260 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805BE440 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805BE500 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE5C4 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // cx
  DWORD *p_tymed; // rax
  unsigned __int8 v9; // r12
  DWORD dwAspect; // eax
  int EnterpriseIdForSelection; // ebx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned int v14; // edx
  void *v15; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v17; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v18; // r15
  unsigned __int16 *v19; // r14
  unsigned __int16 *v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // edx
  void *v23; // rcx
  unsigned __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM hDrop; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct tagFORMATETC v28; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szFile[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  p_tymed = &a2->tymed;
  if ( a2->cfFormat == 15 && (*(_BYTE *)p_tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_18075D702 || cfFormat == word_18075D718) && (*(_BYTE *)p_tymed & 1) != 0 )
  {
    v28 = *a2;
    v28.cfFormat = 15;
    if ( cfFormat == word_18075D718 || (v9 = 0, cfFormat == 13) )
      v9 = 1;
    dwAspect = v28.dwAspect;
    if ( cfFormat == word_18075D702 )
      dwAspect = 2;
    v28.dwAspect = dwAspect;
    memset(&hDrop, 0, sizeof(hDrop));
    EnterpriseIdForSelection = CFSIDLData::GetHDrop(this, &v28, &hDrop);
    if ( EnterpriseIdForSelection >= 0 )
    {
      if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( szFile[v12] );
        v13 = v12 + 1;
        v27 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v13, v9 + 1LL, (unsigned __int64 *)&v27);
        if ( EnterpriseIdForSelection >= 0 )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v15, v14, (unsigned __int64)v27, &a3->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            v17 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v9 )
            {
              StringCchCopyW(v17, v13, (char *)szFile);
            }
            else if ( v13 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(szFile, v17, v13);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            a3->pUnkForRelease = 0LL;
            EnterpriseIdForSelection = 0;
          }
        }
      }
      else
      {
        EnterpriseIdForSelection = -2147418113;
      }
      ReleaseStgMedium(&hDrop);
    }
  }
  else
  {
    if ( cfFormat == word_18075D704 && (*(_BYTE *)p_tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetNetResourceArray((CFSIDLData *)this, a3);
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileAttributesW((CFSIDLData *)this, a3);
    if ( cfFormat == word_18075D706 && (a2->tymed & 4) != 0 )
      return (unsigned int)CFSIDLData::GetFileContents((CFSIDLData *)this, a2->lindex, a3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
      && a2->cfFormat == word_18075D742
      && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupZoneIds((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat == word_18075D71A && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor((CFSIDLData *)this, a2, a3);
    if ( a2->cfFormat != word_18075D746 )
      return (unsigned int)CIDLDataObj::GetData((CIDLDataObj *)this, a2, a3);
    if ( (unsigned int)EdpGetIsManaged() )
    {
      a3->tymed = 1;
      v18 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v27 = 0LL;
      *(_QWORD *)&hDrop.tymed = &v27;
      hDrop.hBitmap = 0LL;
      LOBYTE(hDrop.pUnkForRelease) = 1;
      EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection((CFSIDLData *)this, &hDrop.lpszFileName);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&hDrop);
      if ( EnterpriseIdForSelection >= 0 )
      {
        v19 = (unsigned __int16 *)&pszStart;
        v20 = (unsigned __int16 *)&pszStart;
        if ( v27 )
          v20 = v27;
        v21 = -1LL;
        do
          ++v21;
        while ( v20[v21] );
        v25 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v21 + 1, 2uLL, &v25);
        if ( EnterpriseIdForSelection >= 0 )
        {
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v23, v22, v25, &v18->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            if ( v27 )
              v19 = v27;
            EnterpriseIdForSelection = StringCchCopyW((char *)v18->hBitmap, v21 + 1, (char *)v19);
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)EnterpriseIdForSelection;
}
