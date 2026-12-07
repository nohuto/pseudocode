/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ
 *     ??1CAutoDestItemsList@@QEAA@XZ
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$0
 * Callees:
 *     ??1ShellItemData@@QEAA@XZ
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
