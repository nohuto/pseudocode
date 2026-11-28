/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803671D8
 * Callers:
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x180367518 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x180367F38 (--1-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@XZ.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x180367FA8 (--1CAutoDestItemsList@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x180371E10 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x180372970 (-v_Clear@CAutoDestItemsList@@MEAAXXZ.c)
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$0 @ 0x1805EFF7D (_std--vector_ShellItemData_std--allocator_ShellItemData___--_Emplace_reallocate_ShellItemData__-.c)
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1 @ 0x1805F3AFF (_std--vector_ShellItemData_std--allocator_ShellItemData___--_Emplace_reallocate_IShellItem___-_I.c)
 * Callees:
 *     ??1ShellItemData@@QEAA@XZ @ 0x180367FFC (--1ShellItemData@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellItemData>>(ShellItemData *this, ShellItemData *a2)
{
  ShellItemData *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      ShellItemData::~ShellItemData(v3);
      v3 = (ShellItemData *)((char *)v3 + 32);
    }
    while ( v3 != a2 );
  }
}
