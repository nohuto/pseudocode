/*
 * XREFs of ??1?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802356BC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$11 @ 0x180378F10 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$11.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180234D14 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::~vector<Microsoft::Diagnostics::EndpointTypeState>(
        __int64 a1)
{
  Microsoft::Diagnostics::EndpointTypeState *v2; // rcx

  v2 = *(Microsoft::Diagnostics::EndpointTypeState **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v2,
      *(Microsoft::Diagnostics::EndpointTypeState **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
