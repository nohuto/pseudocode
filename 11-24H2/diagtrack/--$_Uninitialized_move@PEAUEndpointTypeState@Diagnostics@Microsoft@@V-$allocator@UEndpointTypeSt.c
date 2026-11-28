/*
 * XREFs of ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D58A4
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1801D50C4 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801D503C (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801D5A64 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 */

Microsoft::Diagnostics::EndpointTypeState *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::EndpointTypeState *a3)
{
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,Microsoft::Diagnostics::EndpointTypeState>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::EndpointTypeState *)((char *)a3 + 184);
      v4 = v5 + 184;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(a3, a3);
  return a3;
}
