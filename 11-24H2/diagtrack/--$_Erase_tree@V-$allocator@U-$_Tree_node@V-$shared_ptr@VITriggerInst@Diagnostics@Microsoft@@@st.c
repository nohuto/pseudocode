/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18027A65C
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18027A65C (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@st.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18027A930 (--1-$_Tree@V-$_Tset_traits@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$less@V-$s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18011960C (--_G-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18027A65C (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Erase_tree<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rdi
  char *v6; // rbx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Erase_tree<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'((__int64)(v6 + 32));
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x30);
  }
}
