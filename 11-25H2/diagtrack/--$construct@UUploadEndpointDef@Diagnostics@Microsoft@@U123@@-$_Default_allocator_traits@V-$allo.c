/*
 * XREFs of ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180203A60
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18020225C (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180202998 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::UploadEndpointDef::UploadEndpointDef(a2, a3);
}
