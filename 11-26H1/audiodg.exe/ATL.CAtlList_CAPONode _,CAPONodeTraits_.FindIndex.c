/*
 * XREFs of ?FindIndex@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@_K@Z
 * Callers:
 *     ?TrackAPOFailureUnhandled@CAudioProcessor2@@UEAAJM@Z
 *     ?TrackAPOFailureUnhandled@CAudioProcessor@@UEAAJM@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::FindIndex(__int64 a1, unsigned __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 >= *(_QWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  result = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  for ( ; a2; --a2 )
  {
    result = (_QWORD *)*result;
  }
  return result;
}
