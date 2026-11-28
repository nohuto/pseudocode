/*
 * XREFs of ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180267814
 * Callers:
 *     ??$_Construct_in_place@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802656F0 (--$_Construct_in_place@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802625E0 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802626E4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180267200 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x180267790 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA-AV-$shar.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *__fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::LastResumeFromHibernateTimeMetadata(
        Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *this,
        __int64 a2)
{
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]
  char v15; // [rsp+88h] [rbp+30h] BYREF
  int v16; // [rsp+90h] [rbp+38h] BYREF
  int v17; // [rsp+98h] [rbp+40h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  v3 = (__int64 *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = (__int64 *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v15 = 4;
  v16 = 64;
  v5 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[31]>(
         &v13,
         a2,
         &v16,
         &v15);
  v7 = v4[1];
  if ( v7 == v4[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v4,
      v7,
      v5);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v4,
      (__int64)v5,
      v6);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = 4;
  v16 = 64;
  v17 = 1;
  v12 = 107;
  v8 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
         &v13,
         &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
         &v12,
         &v17,
         &v16,
         &v15);
  v10 = v3[1];
  if ( v10 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      v3,
      v10,
      v8);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v8,
      v9);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return this;
}
