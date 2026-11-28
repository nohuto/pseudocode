/*
 * XREFs of ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180267F44
 * Callers:
 *     ??$_Construct_in_place@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@Z @ 0x180265624 (--$_Construct_in_place@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAV.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802625E0 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802626E4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x180262A14 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 *     ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BC@$$CB_W@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BC@$$CB_W@Z @ 0x180267EF4 (--$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_ea_180267EF4.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this)
{
  __int64 *v2; // rsi
  __int64 *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  _DWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  std::_Ref_count_base *v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-8h]
  _DWORD *v15; // [rsp+88h] [rbp+38h] BYREF
  int v16; // [rsp+90h] [rbp+40h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  v2 = (__int64 *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v3 = (__int64 *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::`vftable';
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 2) = 13;
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName;
  LOBYTE(v15) = 5;
  v16 = 1;
  v4 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
         &v13,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         &v16,
         (char *)&v15,
         (__int128 *)v12);
  v6 = v3[1];
  if ( v6 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v6,
      v4);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v4,
      v5);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v7 = operator new(0x98uLL);
  v15 = v7;
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SelfDiagProfileDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[18]>(
    (__int64)(v7 + 4),
    v8,
    (__int128 *)v12);
  v12[0] = (std::_Ref_count_base *)(v7 + 4);
  v12[1] = (std::_Ref_count_base *)v7;
  v10 = v2[1];
  if ( v10 == v2[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      v2,
      v10,
      v12);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v2,
      (__int64)v12,
      v9);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  return this;
}
