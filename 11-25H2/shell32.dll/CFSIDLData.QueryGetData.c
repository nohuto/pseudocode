/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 */

__int64 __fastcall CFSIDLData::QueryGetData(struct IDataObject *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) == 0 )
  {
    goto LABEL_11;
  }
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 || cfFormat == word_18075D702 || cfFormat == word_18075D718 )
  {
    return 0LL;
  }
  if ( cfFormat != word_18075D746 )
  {
    if ( cfFormat == g_cfFileAttributes )
    {
      result = CFSIDLData::GetFileAttributesW(this, 0LL);
    }
    else if ( cfFormat == word_18075D704 )
    {
      result = CFSIDLData::GetNetResourceArray(this, 0LL);
    }
    else
    {
      if ( cfFormat != word_18075D71A )
      {
        goto LABEL_11;
      }
      v6 = 0;
      result = CFSIDLData::HasFolder((CFSIDLData *)this, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
        {
          return 0LL;
        }
        goto LABEL_11;
      }
    }
    if ( (_DWORD)result != 1 )
    {
      return result;
    }
    goto LABEL_11;
  }
  if ( (unsigned int)EdpGetIsManaged(this, a2) )
  {
    CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync((CFSIDLData *)this);
    return 0LL;
  }
LABEL_11:
  if ( (a2->tymed & 4) != 0 && a2->cfFormat == word_18075D706 )
  {
    v6 = 0;
    result = CFSIDLData::HasFolder((CFSIDLData *)this, 0LL, &v6);
    if ( (int)result >= 0 )
    {
      return v6;
    }
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
      && (a2->tymed & 1) != 0
      && a2->cfFormat == word_18075D742 )
    {
      return 0LL;
    }
    return CIDLDataObj::QueryGetData((CIDLDataObj *)this, a2);
  }
  return result;
}
