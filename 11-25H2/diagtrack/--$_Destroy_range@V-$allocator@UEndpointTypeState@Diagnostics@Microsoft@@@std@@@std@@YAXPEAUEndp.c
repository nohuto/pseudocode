/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D488C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1801D4914 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D50F4 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??1?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801D5C94 (--1-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D5D4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$0 @ 0x180364F90 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     ??1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D5F3C (--1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        Microsoft::Diagnostics::EndpointTypeState *this,
        Microsoft::Diagnostics::EndpointTypeState *a2)
{
  Microsoft::Diagnostics::EndpointTypeState *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::EndpointTypeState::~EndpointTypeState(v3);
      v3 = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v3 + 184);
    }
    while ( v3 != a2 );
  }
}
