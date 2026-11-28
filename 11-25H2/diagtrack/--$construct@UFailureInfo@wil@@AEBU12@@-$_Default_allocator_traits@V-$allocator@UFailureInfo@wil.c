/*
 * XREFs of ??$construct@UFailureInfo@wil@@AEBU12@@?$_Default_allocator_traits@V?$allocator@UFailureInfo@wil@@@std@@@std@@SAXAEAV?$allocator@UFailureInfo@wil@@@1@QEAUFailureInfo@wil@@AEBU34@@Z @ 0x180293018
 * Callers:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180292E94 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<wil::FailureInfo>>::construct<wil::FailureInfo,wil::FailureInfo const &>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  _OWORD *v3; // rdx
  __int64 result; // rax

  *a2 = *(_OWORD *)a3;
  a2[1] = *(_OWORD *)(a3 + 16);
  a2[2] = *(_OWORD *)(a3 + 32);
  a2[3] = *(_OWORD *)(a3 + 48);
  a2[4] = *(_OWORD *)(a3 + 64);
  a2[5] = *(_OWORD *)(a3 + 80);
  a2[6] = *(_OWORD *)(a3 + 96);
  v3 = a2 + 8;
  *(v3 - 1) = *(_OWORD *)(a3 + 112);
  *v3 = *(_OWORD *)(a3 + 128);
  result = *(_QWORD *)(a3 + 144);
  *((_QWORD *)v3 + 2) = result;
  return result;
}
