/*
 * XREFs of ??$_Construct_in_place@UFailureInfo@wil@@AEBU12@@std@@YAXAEAUFailureInfo@wil@@AEBU12@@Z @ 0x180292E08
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAAEAUFailureInfo@wil@@AEBU23@@Z @ 0x180292E68 (--$_Emplace_back_with_unused_capacity@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$alloca.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<wil::FailureInfo,wil::FailureInfo const &>(_OWORD *a1, __int64 a2)
{
  _OWORD *v2; // rcx
  __int64 result; // rax

  *a1 = *(_OWORD *)a2;
  a1[1] = *(_OWORD *)(a2 + 16);
  a1[2] = *(_OWORD *)(a2 + 32);
  a1[3] = *(_OWORD *)(a2 + 48);
  a1[4] = *(_OWORD *)(a2 + 64);
  a1[5] = *(_OWORD *)(a2 + 80);
  a1[6] = *(_OWORD *)(a2 + 96);
  v2 = a1 + 8;
  *(v2 - 1) = *(_OWORD *)(a2 + 112);
  *v2 = *(_OWORD *)(a2 + 128);
  result = *(_QWORD *)(a2 + 144);
  *((_QWORD *)v2 + 2) = result;
  return result;
}
