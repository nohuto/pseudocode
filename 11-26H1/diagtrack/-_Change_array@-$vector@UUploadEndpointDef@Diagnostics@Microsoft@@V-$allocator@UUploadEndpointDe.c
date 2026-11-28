/*
 * XREFs of ?_Change_array@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadEndpointDef@Diagnostics@Microsoft@@_K1@Z @ 0x18017064C
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016A394 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801706D8 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::UploadEndpointDef *__fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Change_array(
        Microsoft::Diagnostics::UploadEndpointDef **a1,
        Microsoft::Diagnostics::UploadEndpointDef *a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::UploadEndpointDef *v6; // rcx
  Microsoft::Diagnostics::UploadEndpointDef *result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(v6);
    std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = a2;
  a1[1] = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)a2 + 104 * a3);
  result = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)a2 + 104 * a4);
  a1[2] = result;
  return result;
}
