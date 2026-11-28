/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180201AF8
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18020225C (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z @ 0x18018EA70 (--$_Get_size_of_n@$0GI@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        __int64 a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<104>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
