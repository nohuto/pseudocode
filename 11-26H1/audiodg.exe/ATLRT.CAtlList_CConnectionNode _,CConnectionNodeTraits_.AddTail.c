/*
 * XREFs of ?AddTail@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 * Callers:
 *     ?BuildActiveConnectionList@CAudioProcessor2@@AEAAJPEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callees:
 *     ?NewNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAPEAVCNode@12@AEBQEAVCConnectionNode@@PEAV312@1@Z
 */

__int64 *__fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddTail(__int64 **a1, __int64 *a2)
{
  __int64 *result; // rax
  __int64 **v4; // rcx

  result = ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::NewNode((__int64)a1, a2, (__int64)a1[1], 0LL);
  v4 = (__int64 **)a1[1];
  if ( v4 )
  {
    *v4 = result;
  }
  else
  {
    *a1 = result;
  }
  a1[1] = result;
  return result;
}
