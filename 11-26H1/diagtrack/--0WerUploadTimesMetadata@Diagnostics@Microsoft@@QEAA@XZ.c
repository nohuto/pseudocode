/*
 * XREFs of ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A726C
 * Callers:
 *     ??$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A7C80 (--$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VWerUpl.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800FED0C (--0-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x1801F51CC (--0timed_mutex@std@@QEAA@XZ.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1802A50E0 (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A57DC (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802A7100 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV-$basic_string_view@_WU-$c.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BE@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BE@$$CB_W@Z @ 0x1802A71B0 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string__ea_1802A71B0.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::WerUploadTimesMetadata *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-8h]
  char v10; // [rsp+68h] [rbp+18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+20h] BYREF

  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::WerUploadTimesMetadata::`vftable';
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 160));
  std::queue<unsigned __int64>::queue<unsigned __int64,std::deque<unsigned __int64>>((_QWORD *)this + 40);
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 17;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderName;
  v10 = 0;
  v11 = 0x400000000000LL;
  v3 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,__int64,unsigned char,std::wstring_view &>(
         &v8,
         v2,
         &v11,
         &v10,
         &v7);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (_QWORD *)this + 5,
    v3);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v5 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[20]>(
         &v8,
         v4,
         &v7);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (_QWORD *)this + 2,
    v5);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return this;
}
