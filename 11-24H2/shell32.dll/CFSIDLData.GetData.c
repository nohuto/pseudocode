/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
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
  __int64 v14; // rdx
  void *v15; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v20; // r15
  unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdx
  void *v25; // rcx
  unsigned __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM hDrop; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v29; // [rsp+40h] [rbp-C0h] BYREF
  struct tagFORMATETC v30; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szFile[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  p_tymed = &a2->tymed;
  if ( a2->cfFormat == 15 && (*(_BYTE *)p_tymed & 1) != 0 )
  {
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  }
  if ( (cfFormat == word_180742602 || cfFormat == word_180742618) && (*(_BYTE *)p_tymed & 1) != 0 )
  {
    v30 = *a2;
    v30.cfFormat = 15;
    if ( cfFormat == word_180742618 || (v9 = 0, cfFormat == 13) )
    {
      v9 = 1;
    }
    dwAspect = v30.dwAspect;
    if ( cfFormat == word_180742602 )
    {
      dwAspect = 2;
    }
    v30.dwAspect = dwAspect;
    memset(&hDrop, 0, sizeof(hDrop));
    EnterpriseIdForSelection = CFSIDLData::GetHDrop(this, &v30, &hDrop);
    if ( EnterpriseIdForSelection >= 0 )
    {
      if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( szFile[v12] );
        v13 = v12 + 1;
        v29 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v13, v9 + 1LL, (unsigned __int64 *)&v29);
        if ( EnterpriseIdForSelection >= 0 )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v15, v14, (SIZE_T)v29, &a3->hMetaFilePict);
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
    if ( cfFormat == word_180742604 && (*(_BYTE *)p_tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
    }
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
    }
    if ( cfFormat == word_180742606 && (a2->tymed & 4) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
      && a2->cfFormat == word_180742642
      && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupZoneIds((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat == word_18074261A && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat != word_180742646 )
    {
      return (unsigned int)CIDLDataObj::GetData((CIDLDataObj *)this, a2, a3);
    }
    if ( (unsigned int)EdpGetIsManaged(v19, v18) )
    {
      a3->tymed = 1;
      v20 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v29 = 0LL;
      *(_QWORD *)&hDrop.tymed = &v29;
      hDrop.hBitmap = 0LL;
      LOBYTE(hDrop.pUnkForRelease) = 1;
      EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection((CFSIDLData *)this, (char **)&hDrop.hBitmap);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&hDrop);
      if ( EnterpriseIdForSelection >= 0 )
      {
        v21 = (unsigned __int16 *)&pszStart;
        v22 = (unsigned __int16 *)&pszStart;
        if ( v29 )
        {
          v22 = v29;
        }
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( v22[v23] );
        v27 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v23 + 1, 2uLL, &v27);
        if ( EnterpriseIdForSelection >= 0 )
        {
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v25, v24, v27, &v20->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            if ( v29 )
            {
              v21 = v29;
            }
            EnterpriseIdForSelection = StringCchCopyW((char *)v20->hBitmap, v23 + 1, (char *)v21);
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v29);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)EnterpriseIdForSelection;
}
