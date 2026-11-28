/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022C2C8
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800FD010 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022BF90 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18007B160 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180105F44 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 */

// Hidden C++ exception states: #wind=1
bond::StructDef *__fastcall std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
        bond::StructDef *this,
        __int64 a2)
{
  __int64 i; // rdi

  for ( i = a2; i; --i )
  {
    bond::Metadata::Metadata(this);
    Microsoft::WRL::WeakRef::WeakRef((bond::StructDef *)((char *)this + 184));
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    this = (bond::StructDef *)((char *)this + 216);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(this, this);
  return this;
}
