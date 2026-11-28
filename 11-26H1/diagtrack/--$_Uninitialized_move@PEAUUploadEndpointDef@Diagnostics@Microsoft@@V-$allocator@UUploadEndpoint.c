/*
 * XREFs of ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801ECA28
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016A394 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ??0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016A4EC (--0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801706D8 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 */

Microsoft::Diagnostics::UploadEndpointDef *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *>(
        _WORD *a1,
        _WORD *a2,
        Microsoft::Diagnostics::UploadEndpointDef *a3)
{
  _WORD *i; // rdi

  for ( i = a1; i != a2; i += 52 )
  {
    Microsoft::Diagnostics::UploadEndpointDef::UploadEndpointDef(a3, i);
    a3 = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)a3 + 104);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(a3, a3);
  return a3;
}
