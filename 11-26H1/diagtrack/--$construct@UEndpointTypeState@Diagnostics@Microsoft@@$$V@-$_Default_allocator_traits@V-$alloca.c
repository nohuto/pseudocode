/*
 * XREFs of ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x180235270
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801EEA90 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180234D50 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
        __int64 a1,
        __int64 a2)
{
  memset_0((void *)a2, 0, 0xB8uLL);
  std::wstring::wstring((_QWORD *)(a2 + 24));
  std::wstring::wstring((_QWORD *)(a2 + 56));
  std::wstring::wstring((_QWORD *)(a2 + 104));
  *(_DWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 144) = 0LL;
  std::wstring::wstring((_QWORD *)(a2 + 152));
}
