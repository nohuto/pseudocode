/*
 * XREFs of ?ProcessSetLookupId@CDataSourceReader@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DATASOURCEREADER_SETLOOKUPID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCDataSourceReader@@@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAPEAPEAVCDataSourceReader@@QEAPEAV2@AEBQEAV2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4253016379@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetDataSourceProxy@DataProviderManager@@QEAAPEAVBamoDataSourceProxy@@_K0@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDataSourceReader::ProcessSetLookupId(
        CDataSourceReader *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DATASOURCEREADER_SETLOOKUPID *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct BamoDataSourceProxy *DataSourceProxy; // rax
  const char *v9; // r9
  struct BamoDataSourceProxy *v10; // rsi
  int v11; // eax
  int v12; // edi
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE *v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDataSourceReader *v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4253016379>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_4253016379>::GetImpl'::`2'::impl)
    && (*((_BYTE *)this + 88) & 3) != 0 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)a3 + 1);
  v6 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 9) = v5;
  v7 = *((_QWORD *)a3 + 2);
  *((_QWORD *)this + 10) = v7;
  DataSourceProxy = DataProviderManager::GetDataSourceProxy(*(DataProviderManager **)(v6 + 6440), v5, v7);
  v10 = DataSourceProxy;
  if ( DataSourceProxy && (v11 = DataSourceProxy::RegisterReader(DataSourceProxy, this), v12 = v11, v11 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      397LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)(unsigned int)v11);
    if ( v12 == -2147024891 )
    {
      return 0LL;
    }
  }
  else
  {
    v12 = 0;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\datasourcereader.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  if ( !v10 )
  {
    v14 = (*((_BYTE *)this + 88) & 1) == 0;
    v15 = *((_QWORD *)this + 3);
    v19 = this;
    v16 = *(_QWORD *)(v15 + 6440);
    if ( !v14 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        447LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
        v9);
    }
    v17 = *(_BYTE **)(v16 + 112);
    if ( v17 == *(_BYTE **)(v16 + 120) )
    {
      std::vector<CDataSourceReader *>::_Emplace_reallocate<CDataSourceReader * const &>(
        (const void **)(v16 + 104),
        v17,
        &v19);
      this = v19;
    }
    else
    {
      *(_QWORD *)v17 = this;
      *(_QWORD *)(v16 + 112) += 8LL;
    }
    *((_BYTE *)this + 88) |= 2u;
  }
  return 0LL;
}
