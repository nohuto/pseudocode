/*
 * XREFs of ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F61C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$1 @ 0x18036F2EB (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18011759C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18011759C.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(
        Microsoft::Diagnostics::AsimovConstantEventBuffer *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    (_QWORD *)this + 14,
    (__int64)this + 112);
  std::vector<enum gsl::byte>::_Tidy((__int64 *)this + 9);
  std::string::_Tidy_deallocate((_QWORD *)this + 5);
  std::string::_Tidy_deallocate((_QWORD *)this + 1);
}
