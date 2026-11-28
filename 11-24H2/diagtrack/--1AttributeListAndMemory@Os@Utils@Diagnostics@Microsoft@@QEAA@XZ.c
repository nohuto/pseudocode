/*
 * XREFs of ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802196A8
 * Callers:
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x18021CFD4 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180335FC4 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     _Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x18036BAAF (_Microsoft--Diagnostics--Utils--Os--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc_::_1_::dtor$1 @ 0x18036BDD7 (_Microsoft--Diagnostics--Utils--Os--LaunchDtDumpOutOfProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$3 @ 0x18037D85E (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180219670 (--1-$unique_storage@U-$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1-DeleteP.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory(
        Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *this)
{
  const struct std::nothrow_t *v2; // rdx

  wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>((__int64 *)this + 1);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)this, v2);
}
