/*
 * XREFs of ?_Initialize@CReadingPaneUpdateWorkItem@@AEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1801EFB78
 * Callers:
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800139E8 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801EFCDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::_Initialize(
        CReadingPaneUpdateWorkItem *this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h]

  *((_DWORD *)this + 20) = *(_DWORD *)a2;
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 89) = *((_BYTE *)a2 + 24);
    LOBYTE(v5) = 0;
    *(_WORD *)((char *)&v5 + 1) = 0;
    *((_QWORD *)&v5 + 1) = *(_QWORD *)&GUID_NULL.Data1;
    BYTE3(v5) = 0;
    DWORD1(v5) = -2147467259;
    *(_OWORD *)((char *)this + 92) = v5;
    *(_OWORD *)((char *)this + 108) = *(unsigned __int64 *)GUID_NULL.Data4;
  }
  return CMarshaledInterface::Marshal(
           (__int64 *)this + 8,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((struct IUnknown **)a2 + 2),
           1);
}
