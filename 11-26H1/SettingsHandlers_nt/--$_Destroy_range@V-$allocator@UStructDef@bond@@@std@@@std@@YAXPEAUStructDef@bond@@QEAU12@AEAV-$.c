/*
 * XREFs of ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180055CC4
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18005649C (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056A74 (--$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@@std@@YAPE.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056AE8 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18005A31C (--1-$_Uninitialized_backout_al@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18005AB10 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18005AD80 (--1_Reallocation_guard@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@.c)
 *     ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z @ 0x18005F5A0 (-_Change_array@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStru.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x18005AB80 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::StructDef>>(bond::StructDef *this, bond::StructDef *a2)
{
  bond::StructDef *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      bond::StructDef::~StructDef(v3);
      v3 = (bond::StructDef *)((char *)v3 + 216);
    }
    while ( v3 != a2 );
  }
}
