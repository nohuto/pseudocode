/*
 * XREFs of ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269160
 * Callers:
 *     ??$_Construct_in_place@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672AC (--$_Construct_in_place@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLas.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DFA0 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180263DE0 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x180263EE4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180268DE0 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAH$$QEAEAEAY0BK@$$CB_W@Z @ 0x18026910C (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YAX.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *__fastcall Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata(
        Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *this)
{
  __int64 *v2; // rsi
  __int64 *v3; // r14
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // [rsp+30h] [rbp-20h] BYREF
  char *v13; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-10h]
  char v15; // [rsp+98h] [rbp+48h] BYREF
  int v16; // [rsp+A0h] [rbp+50h] BYREF
  _DWORD *v17; // [rsp+A8h] [rbp+58h] BYREF

  *((_BYTE *)this + 12) = 0;
  v2 = (__int64 *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v3 = (__int64 *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v15 = 4;
  v16 = 1;
  v4 = operator new(0xA0uLL);
  v17 = v4;
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[26]>(
    (_QWORD *)v4 + 2,
    v5,
    &v16,
    &v15);
  v13 = (char *)(v4 + 4);
  v14 = (std::_Ref_count_base *)v4;
  v7 = v3[1];
  if ( v7 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v7,
      &v13);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)&v13,
      v6);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = 5;
  v16 = 0;
  LODWORD(v17) = 0;
  v12 = 7702;
  v8 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
         &v13,
         &Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
         &v12,
         (int *)&v17,
         &v16,
         &v15);
  v10 = v2[1];
  if ( v10 == v2[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      v2,
      v10,
      v8);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v2,
      (__int64)v8,
      v9);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return this;
}
