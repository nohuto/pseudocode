/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18031642C
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6DA0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?Parse@InspectorParser@Diagnostics@Microsoft@@SA?AV?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1803176C8 (-Parse@InspectorParser@Diagnostics@Microsoft@@SA-AV-$vector@V-$unique_ptr@VIInspector@Diagnostic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$construct@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@$$QEAV31@@Z @ 0x18012A6A8 (--$construct@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerF.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DC48 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180198500 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1803166F0 (--$_Uninitialized_move@PEAV-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VII.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(
        __int64 *a1,
        char *a2,
        __int64 *a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 (__fastcall ****v13)(_QWORD, __int64); // rdi
  _QWORD *v14; // r14
  __int64 (__fastcall ****v15)(_QWORD, __int64); // r15
  char *v16; // rdx
  char *v17; // rcx
  _QWORD *result; // rax
  _QWORD *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall ****v21)(_QWORD, __int64); // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h]
  __int64 *v23; // [rsp+80h] [rbp+18h]
  __int64 (__fastcall ****v24)(_QWORD, __int64); // [rsp+88h] [rbp+20h]

  v23 = a3;
  v5 = (__int64)&a2[-*a1] >> 3;
  v6 = (a1[1] - *a1) >> 3;
  v7 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  v22 = v7;
  v21 = (__int64 (__fastcall ****)(_QWORD, __int64))v7;
  v11 = std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
          v9,
          (unsigned __int64 *)&v21);
  v13 = (__int64 (__fastcall ****)(_QWORD, __int64))v11;
  v19 = v11;
  v14 = &v11[v5];
  v15 = (__int64 (__fastcall ****)(_QWORD, __int64))(v14 + 1);
  v24 = (__int64 (__fastcall ****)(_QWORD, __int64))(v14 + 1);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>::construct<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
      v12,
      v14,
      v23);
    v21 = (__int64 (__fastcall ****)(_QWORD, __int64))v14;
    v16 = (char *)a1[1];
    v17 = (char *)*a1;
    if ( a2 == v16 )
    {
      v15 = v13;
    }
    else
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
        v17,
        a2,
        v13,
        a1,
        v19);
      v21 = v13;
      v17 = a2;
      v16 = (char *)a1[1];
    }
    std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
      v17,
      v16,
      v15,
      a1,
      v19);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
        (__int64 (__fastcall ****)(_QWORD, __int64))*a1,
        (__int64 (__fastcall ****)(_QWORD, __int64))a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[v8];
    a1[2] = (__int64)&v13[v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(v21, v24);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(8 * v22));
    throw;
  }
  return result;
}
