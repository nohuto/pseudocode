/*
 * XREFs of ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026537C
 * Callers:
 *     ??$_Construct_in_place@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x18026572C (--$_Construct_in_place@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVWerUploadT.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801284DC (--0-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180198FC8 (--0timed_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802625E0 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802626E4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262E0C (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802652EC (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV-$basic_string_vie.c)
 *     ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BE@$$CB_W@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BE@$$CB_W@Z @ 0x18026532C (--$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_ea_18026532C.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::WerUploadTimesMetadata *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  _QWORD *v2; // rcx
  _DWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rcx
  std::_Ref_count_base *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rcx
  _DWORD *v14; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-18h]
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v17; // [rsp+88h] [rbp+38h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp+48h]

  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::WerUploadTimesMetadata::`vftable';
  std::timed_mutex::timed_mutex((std::timed_mutex *)(v2 + 20));
  std::queue<unsigned __int64>::queue<unsigned __int64,std::deque<unsigned __int64>>((_QWORD *)this + 34);
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 17;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderName;
  LOBYTE(v17) = 0;
  v18 = 0x400000000000LL;
  v3 = operator new(0xA0uLL);
  v19 = v3;
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,__int64,unsigned char,std::wstring_view &>(
    (_QWORD *)v3 + 2,
    v4,
    &v18,
    (char *)&v17,
    &v16);
  v14 = v3 + 4;
  v15 = (std::_Ref_count_base *)v3;
  v6 = *((_QWORD *)this + 6);
  v7 = (__int64 *)((char *)this + 40);
  if ( v6 == *((_QWORD *)this + 7) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v7,
      v6,
      &v14);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v7,
      (__int64)&v14,
      v5);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v8 = (std::_Ref_count_base *)operator new(0x98uLL);
  v17 = v8;
  *(_OWORD *)v8 = 0LL;
  *((_DWORD *)v8 + 2) = 1;
  *((_DWORD *)v8 + 3) = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SelfDiagProfileDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[20]>(
    (__int64)v8 + 16,
    v9,
    &v16);
  v14 = (_DWORD *)((char *)v8 + 16);
  v15 = v8;
  v11 = *((_QWORD *)this + 3);
  v12 = (__int64 *)((char *)this + 16);
  if ( v11 == *((_QWORD *)this + 4) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      v12,
      v11,
      &v14);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v12,
      (__int64)&v14,
      v10);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return this;
}
