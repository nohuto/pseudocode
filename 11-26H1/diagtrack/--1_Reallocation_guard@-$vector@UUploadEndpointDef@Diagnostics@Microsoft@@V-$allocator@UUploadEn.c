/*
 * XREFs of ??1_Reallocation_guard@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180256864
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016A394 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801706D8 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Reallocation_guard::~_Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
      *(Microsoft::Diagnostics::UploadEndpointDef **)(a1 + 24),
      *(Microsoft::Diagnostics::UploadEndpointDef **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(104LL * *(_QWORD *)(a1 + 16)));
  }
}
