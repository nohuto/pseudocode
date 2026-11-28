/*
 * XREFs of ??$_Emplace_back@USchemaReadResult@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUSchemaReadResult@Diagnostics@Microsoft@@@Z @ 0x180311FE4
 * Callers:
 *     ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180312514 (--$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResul.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::_Emplace_back<Microsoft::Diagnostics::SchemaReadResult>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  *(_OWORD *)(v2 + 32) = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_OWORD *)(v2 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v2 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 15LL;
  *(_BYTE *)(a2 + 32) = 0;
  *(_OWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_OWORD *)(v2 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v2 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 15LL;
  *(_BYTE *)(a2 + 64) = 0;
  result = *(unsigned int *)(a2 + 96);
  *(_DWORD *)(v2 + 96) = result;
  *(_OWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_OWORD *)(v2 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(v2 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a2 + 128) = 15LL;
  *(_BYTE *)(a2 + 104) = 0;
  *(_QWORD *)(a1 + 8) += 136LL;
  return result;
}
