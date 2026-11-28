/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1801D4914
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801D5618 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801D4834 (--$_Allocate_at_least_helper@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D488C (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D50F4 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x1801D5224 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        Microsoft::Diagnostics::EndpointTypeState **a1,
        char *a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::EndpointTypeState *v12; // rdi
  char *v13; // r14
  char *v14; // rdx
  Microsoft::Diagnostics::EndpointTypeState *v15; // r8
  char *v16; // rcx
  char *result; // rax
  Microsoft::Diagnostics::EndpointTypeState *v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h]
  Microsoft::Diagnostics::EndpointTypeState *v20; // [rsp+70h] [rbp+18h]
  char *v21; // [rsp+78h] [rbp+20h]

  v4 = (a2 - (char *)*a1) / 184;
  v5 = 0xD37A6F4DE9BD37A7uLL * ((a1[1] - *a1) >> 3);
  v6 = 0x1642C8590B21642LL;
  if ( v5 == 0x1642C8590B21642LL )
    std::_Xlength_error("vector too long");
  v7 = v5 + 1;
  v8 = 0xD37A6F4DE9BD37A7uLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1642C8590B21642LL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
      v6 = v7;
  }
  v19 = v6;
  v18 = (Microsoft::Diagnostics::EndpointTypeState *)v6;
  v10 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v8, &v18);
  v12 = (Microsoft::Diagnostics::EndpointTypeState *)v10;
  v21 = v10;
  v13 = &v10[184 * v4];
  v20 = (Microsoft::Diagnostics::EndpointTypeState *)(v13 + 184);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      v11,
      v13);
    v18 = (Microsoft::Diagnostics::EndpointTypeState *)v13;
    v14 = (char *)a1[1];
    v15 = v12;
    v16 = (char *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v16, a2, v12);
      v18 = v12;
      v15 = (Microsoft::Diagnostics::EndpointTypeState *)(v13 + 184);
      v14 = (char *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v16, v14, v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v12;
    a1[1] = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v12 + 184 * v7);
    a1[2] = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v12 + 184 * v6);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v18, v20);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(184 * v19));
    throw;
  }
  return result;
}
