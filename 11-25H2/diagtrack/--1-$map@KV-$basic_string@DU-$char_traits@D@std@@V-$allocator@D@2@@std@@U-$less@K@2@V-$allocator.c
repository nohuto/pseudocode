/*
 * XREFs of ??1?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180199D80
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor$0 @ 0x1803660E5 (_Microsoft--Diagnostics--AsimovUploadWorkItem--CreateLineNumberToBlameReasonMap_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents_::_1_::dtor$0 @ 0x180366148 (_Microsoft--Diagnostics--AsimovUploadWorkItem--LogRejectedEvents_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<unsigned long,std::string>::~map<unsigned long,std::string>(char **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned long,std::string,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::string>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,std::string,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::string>>,0>>(a1);
}
