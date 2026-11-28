/*
 * XREFs of ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269F60
 * Callers:
 *     ??$_Construct_in_place@VIdleDetectorMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIdleDetectorMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671D4 (--$_Construct_in_place@VIdleDetectorMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIdleDetector.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C700 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DFA0 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180263DE0 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180268DE0 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180269DE8 (--$_Emplace_reallocate@AEAV-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180269EDC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026AA18 (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::IdleDetectorMetadata *__fastcall Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v4; // rsi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v5; // r14
  const struct Microsoft::Diagnostics::ETWTriggerDef **v6; // r15
  const struct Microsoft::Diagnostics::ETWTriggerDef **v7; // r12
  const struct Microsoft::Diagnostics::ETWTriggerDef **v8; // r13
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rsi
  _QWORD *v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  int v39; // [rsp+30h] [rbp-28h] BYREF
  __int64 v40; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v41; // [rsp+40h] [rbp-18h]
  char v43; // [rsp+A8h] [rbp+50h] BYREF
  int v44; // [rsp+B0h] [rbp+58h] BYREF
  int v45; // [rsp+B8h] [rbp+60h] BYREF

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
  *(_QWORD *)this = &Microsoft::Diagnostics::IdleDetectorMetadata::`vftable';
  v43 = 4;
  v44 = 0;
  v45 = 0;
  v39 = 1000;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 0;
  v45 = 0;
  v39 = 1001;
  v4 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 80);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 10,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 64;
  v45 = 1;
  v39 = 107;
  v5 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 96);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 12,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 1;
  v45 = 0;
  v39 = 1;
  v6 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 112);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 14,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 0x4000000;
  v45 = 0;
  v39 = 9602;
  v7 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 128);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 16,
    &Microsoft::Diagnostics::EventBasedMetadata::k_shellCoreProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 16;
  v45 = 0;
  v39 = 65;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 18,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  v43 = 4;
  v44 = 16;
  v45 = 0;
  v39 = 62;
  v8 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 160);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    v8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v39,
    &v45,
    &v44,
    &v43);
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  Microsoft::Diagnostics::IdleDetector::IdleDetector((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)this + 200));
  v9 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v40,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 8));
  v11 = v3[1];
  if ( v11 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v11,
      v9);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v9,
      v10);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v12 = (_QWORD *)v2[1];
  if ( v12 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      (_QWORD *)this + 8);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v12,
      (_QWORD *)this + 8);
    v2[1] += 16LL;
  }
  v13 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v40, *v4);
  v15 = v3[1];
  if ( v15 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v15,
      v13);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v13,
      v14);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v16 = (_QWORD *)v2[1];
  if ( v16 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v4);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v16,
      v4);
    v2[1] += 16LL;
  }
  v17 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v40, *v5);
  v19 = v3[1];
  if ( v19 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v19,
      v17);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v17,
      v18);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v20 = (_QWORD *)v2[1];
  if ( v20 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v5);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v20,
      v5);
    v2[1] += 16LL;
  }
  v21 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v40, *v6);
  v23 = v3[1];
  if ( v23 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v23,
      v21);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v21,
      v22);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v24 = (_QWORD *)v2[1];
  if ( v24 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v6);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v24,
      v6);
    v2[1] += 16LL;
  }
  v25 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v40, *v7);
  v27 = v3[1];
  if ( v27 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v27,
      v25);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v25,
      v26);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v28 = (_QWORD *)v2[1];
  if ( v28 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v7);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v28,
      v7);
    v2[1] += 16LL;
  }
  v29 = (_QWORD *)((char *)this + 144);
  v30 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
          &v40,
          *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 18));
  v32 = v3[1];
  if ( v32 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v32,
      v30);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v30,
      v31);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v33 = (_QWORD *)v2[1];
  if ( v33 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v29);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v33,
      v29);
    v2[1] += 16LL;
  }
  v34 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v40, *v8);
  v36 = v3[1];
  if ( v36 == v3[2] )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
      v3,
      v36,
      v34);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      (__int64)v3,
      (__int64)v34,
      v35);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v37 = (_QWORD *)v2[1];
  if ( v37 == (_QWORD *)v2[2] )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
      v2,
      v2[1],
      v8);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v37,
      v8);
    v2[1] += 16LL;
  }
  return this;
}
