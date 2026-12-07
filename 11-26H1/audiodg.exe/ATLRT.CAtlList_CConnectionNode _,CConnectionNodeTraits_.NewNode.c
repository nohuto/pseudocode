/*
 * XREFs of ?NewNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAPEAVCNode@12@AEBQEAVCConnectionNode@@PEAV312@1@Z
 * Callers:
 *     ?AddTail@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Create@CAtlPlex@ATLRT@@SAPEAU12@AEAPEAU12@_K1@Z
 */

__int64 *__fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::NewNode(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *result; // rax
  __int64 v9; // rdx
  struct ATLRT::CAtlPlex *v10; // r9
  __int64 v11; // r8
  _QWORD *i; // rdx

  if ( !*(_QWORD *)(a1 + 32) )
  {
    v10 = ATLRT::CAtlPlex::Create((struct ATLRT::CAtlPlex **)(a1 + 24), *(unsigned int *)(a1 + 40));
    if ( !v10 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    v11 = (unsigned int)(*(_DWORD *)(a1 + 40) - 1);
    for ( i = (_QWORD *)((char *)v10 + 16 * v11 + 8 * v11 + 8); (int)v11 >= 0; LODWORD(v11) = v11 - 1 )
    {
      *i = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = i;
      i -= 3;
    }
  }
  result = *(__int64 **)(a1 + 32);
  v9 = *result;
  result[2] = *a2;
  *(_QWORD *)(a1 + 32) = v9;
  result[1] = a3;
  *result = a4;
  ++*(_QWORD *)(a1 + 16);
  return result;
}
