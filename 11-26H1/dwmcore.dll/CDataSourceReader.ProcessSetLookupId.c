/*
 * XREFs of ?ProcessSetLookupId@CDataSourceReader@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DATASOURCEREADER_SETLOOKUPID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3783254331@@@details@wil@@QEAA_NXZ
 *     ?AddReaderToReadyList@DataProviderManager@@QEAAXPEAVCDataSourceReader@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryRegisterReaderForDataSource@DataProviderManager@@QEAAJ_K0PEAVCDataSourceReader@@PEA_N@Z
 */

__int64 __fastcall CDataSourceReader::ProcessSetLookupId(
        CDataSourceReader *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DATASOURCEREADER_SETLOOKUPID *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  DataProviderManager *v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CResourceTable *v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3783254331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3783254331>::GetImpl'::`2'::impl)
    || (*((_BYTE *)this + 88) & 3) == 0 )
  {
    v5 = *((_QWORD *)a3 + 1);
    v6 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 9) = v5;
    v7 = *((_QWORD *)a3 + 2);
    *((_QWORD *)this + 10) = v7;
    v8 = *(DataProviderManager **)(v6 + 6432);
    LOBYTE(v15) = 0;
    v9 = DataProviderManager::TryRegisterReaderForDataSource(v8, v5, v7, this, (bool *)&v15);
    v12 = v9;
    if ( v9 != -2147024891 )
    {
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\datasourcereader.cpp",
          (const char *)(unsigned int)v9);
        return v12;
      }
      if ( !(_BYTE)v15 )
      {
        DataProviderManager::AddReaderToReadyList(
          *(DataProviderManager **)(*((_QWORD *)this + 3) + 6432LL),
          this,
          v10,
          v11);
      }
    }
  }
  return 0LL;
}
