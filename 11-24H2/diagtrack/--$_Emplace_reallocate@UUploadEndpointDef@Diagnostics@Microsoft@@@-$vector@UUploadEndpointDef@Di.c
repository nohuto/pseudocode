/*
 * XREFs of ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180202DEC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18020AB60 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180136A3C (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180202688 (--$_Allocate_at_least_helper@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180203528 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 *     ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802045F0 (--$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Emplace_reallocate<Microsoft::Diagnostics::UploadEndpointDef>(
        Microsoft::Diagnostics::UploadEndpointDef **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::UploadEndpointDef *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::UploadEndpointDef *v13; // rdi
  _QWORD *v14; // r14
  char *v15; // rdx
  Microsoft::Diagnostics::UploadEndpointDef *v16; // r8
  char *v17; // rcx
  _QWORD *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::UploadEndpointDef *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::UploadEndpointDef *v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - (char *)*a1) / 104;
  v6 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  v7 = 0x276276276276276LL;
  if ( v6 == 0x276276276276276LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x276276276276276LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (Microsoft::Diagnostics::UploadEndpointDef *)v7;
  v11 = (Microsoft::Diagnostics::UploadEndpointDef *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
                                                       v9,
                                                       (unsigned __int64 *)&v20);
  v13 = v11;
  v19 = (char *)v11;
  v14 = (_QWORD *)((char *)v11 + 104 * v5);
  v23 = (Microsoft::Diagnostics::UploadEndpointDef *)(v14 + 13);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
      v12,
      v14,
      v22);
    v20 = (Microsoft::Diagnostics::UploadEndpointDef *)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *>(v17, a2, v13);
      v20 = v13;
      v16 = (Microsoft::Diagnostics::UploadEndpointDef *)(v14 + 13);
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v13;
    a1[1] = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v13 + 104 * v8);
    a1[2] = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v13 + 104 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(104 * v21));
    throw;
  }
  return result;
}
