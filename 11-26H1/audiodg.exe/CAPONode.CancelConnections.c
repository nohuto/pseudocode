/*
 * XREFs of ?CancelConnections@CAPONode@@QEAAJXZ
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?Copy@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAXAEBV12@@Z
 *     ?Copy@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXAEBV12@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPONode::CancelConnections(CAPONode *this)
{
  __int64 *v2; // rdx
  char *v3; // rcx
  unsigned int v5; // ebx
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 56);
  v3 = (char *)this + 120;
  try
  {
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy((__int64)v3, v2);
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy((__int64)this + 152, (__int64 *)this + 11);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
      (__int64)this + 248,
      (__int64 *)this + 23);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
      (__int64)this + 280,
      (__int64 *)this + 27);
  }
  catch ( ATL::CAtlException v6 )
  {
    v5 = (unsigned int)v6;
    if ( (int)v6 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v6);
    return v5;
  }
  return 0LL;
}
