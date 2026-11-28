/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$0 @ 0x180364F90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D488C (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
    *(Microsoft::Diagnostics::EndpointTypeState **)(a2 + 96),
    *(Microsoft::Diagnostics::EndpointTypeState **)(a2 + 112));
  std::_Deallocate<16,0>(*(char **)(a2 + 120), (const struct std::nothrow_t *)(184LL * *(_QWORD *)(a2 + 104)));
  throw;
}
