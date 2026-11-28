/*
 * XREFs of ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180313BF4
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18031396C (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311250 (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 *     ??$_Emplace_back@USchemaReadResult@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUSchemaReadResult@Diagnostics@Microsoft@@@Z @ 0x1803136C4 (--$_Emplace_back@USchemaReadResult@Diagnostics@Microsoft@@@-$_Uninitialized_backout_al@V-$alloca.c)
 */

Microsoft::Diagnostics::SchemaReadResult *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::SchemaReadResult *a3,
        __int64 a4)
{
  Microsoft::Diagnostics::SchemaReadResult *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r11
  Microsoft::Diagnostics::SchemaReadResult *v10; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::Diagnostics::SchemaReadResult *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v12 = a4;
  v5 = a3;
  v6 = a1;
  v10 = a3;
  v11 = a3;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::_Emplace_back<Microsoft::Diagnostics::SchemaReadResult>(
        (__int64)&v10,
        v6);
      v6 = v7 + 136;
    }
    while ( v6 != v8 );
    v5 = v11;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(v5, v5);
  return v5;
}
