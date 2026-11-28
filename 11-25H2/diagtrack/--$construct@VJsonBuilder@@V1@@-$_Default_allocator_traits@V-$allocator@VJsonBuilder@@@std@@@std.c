/*
 * XREFs of ??$construct@VJsonBuilder@@V1@@?$_Default_allocator_traits@V?$allocator@VJsonBuilder@@@std@@@std@@SAXAEAV?$allocator@VJsonBuilder@@@1@QEAVJsonBuilder@@$$QEAV3@@Z @ 0x18022B67C
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x18022B0CC (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18022B478 (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<JsonBuilder>>::construct<JsonBuilder,JsonBuilder>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a3 + 12);
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a3 + 16);
  result = 0LL;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 16) = 0;
  return result;
}
