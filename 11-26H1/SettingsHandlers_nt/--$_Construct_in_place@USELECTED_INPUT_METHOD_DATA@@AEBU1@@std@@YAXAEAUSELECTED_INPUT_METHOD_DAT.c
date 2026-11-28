/*
 * XREFs of ??$_Construct_in_place@USELECTED_INPUT_METHOD_DATA@@AEBU1@@std@@YAXAEAUSELECTED_INPUT_METHOD_DATA@@AEBU1@@Z @ 0x180246034
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z @ 0x1802460AC (--$_Emplace_back_with_unused_capacity@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<SELECTED_INPUT_METHOD_DATA,SELECTED_INPUT_METHOD_DATA const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int64 result; // rax

  v2 = 5LL;
  do
  {
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    a1 += 128LL;
    v3 = *(_OWORD *)(a2 + 112);
    a2 += 128LL;
    *(_OWORD *)(a1 - 16) = v3;
    --v2;
  }
  while ( v2 );
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  result = *(unsigned int *)(a2 + 40);
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
