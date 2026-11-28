/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1805BEAE0
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1803EA5A0 (-QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18048D290 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1801BF580 (-QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x18046D184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_18046D184.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE154 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE5C4 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x1805BE7F8 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1805BECFC (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::QueryGetData(struct IDataObject *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) == 0 )
    goto LABEL_11;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 || cfFormat == word_18075D702 || cfFormat == word_18075D718 )
    return 0LL;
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
        goto LABEL_11;
      v6 = 0;
      result = CFSIDLData::HasFolder((CFSIDLData *)this, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
          return 0LL;
        goto LABEL_11;
      }
    }
    if ( (_DWORD)result != 1 )
      return result;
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
      return v6;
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
