/*
 * XREFs of ??1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB8FC
 * Callers:
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC57C (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145358 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801EAE6C (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W_ea_1801EAE6C.c)
 */

void __fastcall Microsoft::Diagnostics::ExporterManager::~ExporterManager(
        Microsoft::Diagnostics::ExporterManager *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ExporterManager *)((char *)this + 64));
  v3 = (wil::details *)*((_QWORD *)this + 6);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Exporter>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Exporter>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>,0>>((char **)this + 4);
  _Mtx_destroy_in_situ(this);
}
