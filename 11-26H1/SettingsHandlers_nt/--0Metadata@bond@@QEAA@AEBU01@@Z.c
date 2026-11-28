/*
 * XREFs of ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18005939C
 * Callers:
 *     ??$construct@UFieldDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UFieldDef@bond@@@std@@@std@@SAXAEAV?$allocator@UFieldDef@bond@@@1@QEAUFieldDef@bond@@AEAU34@@Z @ 0x1800570DC (--$construct@UFieldDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UFieldDef@bond@@@s.c)
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z @ 0x180057174 (--$construct@UStructDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UStructDef@bond@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180055580 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z @ 0x180055AD0 (--$_Copy@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18005A2E4 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=5
bond::Metadata *__fastcall bond::Metadata::Metadata(bond::Metadata *this, const struct bond::Metadata *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  std::string::string(this, (__int64)a2);
  std::string::string((_QWORD *)this + 4, (__int64)a2 + 32);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v5[0] = (char *)this + 64;
  *((_QWORD *)this + 8) = std::_Tree_node<std::pair<std::string const,std::string>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>();
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
    (_QWORD *)this + 8,
    (_QWORD *)a2 + 8);
  v5[1] = 0LL;
  std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>>(v5);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  std::string::string((_QWORD *)this + 14, (__int64)a2 + 112);
  std::wstring::wstring((_QWORD *)this + 18, (__int64)a2 + 144);
  *((_BYTE *)this + 176) = *((_BYTE *)a2 + 176);
  return this;
}
