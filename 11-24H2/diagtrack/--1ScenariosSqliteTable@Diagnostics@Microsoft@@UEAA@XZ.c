/*
 * XREFs of ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18028075C
 * Callers:
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180280CB0 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145F98 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199BC8 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x18028061C (--1-$_Tree@V-$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_p.c)
 *     ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802806B4 (--1-$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U-$default_delete@VAutoTransaction@Diagn.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::~ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  std::unique_ptr<Microsoft::Diagnostics::AutoTransaction>::~unique_ptr<Microsoft::Diagnostics::AutoTransaction>((Microsoft::Diagnostics::AutoTransaction **)this + 25);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>((char **)this + 23);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 152));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 80));
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)this + 7);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>((_QWORD *)this + 5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
