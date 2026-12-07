/*
 * XREFs of ?CancelConnections@CAPONode@@QEAAJXZ
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?Copy@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAXAEBV12@@Z
 *     ?Copy@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXAEBV12@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPONode::CancelConnections(CAPONode *this)
{
  char *v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v6; // [rsp+40h] [rbp+8h]

  v2 = (char *)this + 120;
  try
  {
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy((__int64)v2, (_QWORD *)this + 7);
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy((__int64)this + 152, (_QWORD *)this + 11);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
      (__int64)this + 248,
      (_QWORD *)this + 23);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
      (__int64)this + 280,
      (_QWORD *)this + 27);
  }
  catch ( ATL::CAtlException v4 )
  {
    v6 = v4;
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      532LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  return 0LL;
}
