/*
 * XREFs of ?TrackAPOFailureUnhandled@CAudioProcessor2@@UEAAJM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FindIndex@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@_K@Z
 *     ?TrackAPOFailureUnhandled@CAPONode@@QEAAXM@Z
 */

__int64 __fastcall CAudioProcessor2::TrackAPOFailureUnhandled(CAudioProcessor2 *this, float a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  _QWORD *Index; // rax

  v2 = (__int64 *)*((_QWORD *)this + 97);
  if ( v2 )
  {
    v3 = *v2;
    v4 = 0LL;
    if ( v3 )
    {
      while ( v4 < *(_QWORD *)(v3 + 16) )
      {
        Index = ATL::CAtlList<CAPONode *,CAPONodeTraits>::FindIndex(v3, v4);
        if ( !Index )
        {
          ATL::AtlThrowImpl(-2147467259);
        }
        CAPONode::TrackAPOFailureUnhandled((CAPONode *)Index[2], a2);
        ++v4;
      }
    }
  }
  return 0LL;
}
