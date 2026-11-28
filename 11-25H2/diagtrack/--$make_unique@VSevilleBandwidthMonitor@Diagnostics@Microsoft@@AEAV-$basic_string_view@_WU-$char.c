/*
 * XREFs of ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1801E9A7C
 * Callers:
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1801EAB9C (--0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SevilleBandwidthMonitor,std::wstring_view &,std::wstring_view &,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        _DWORD *a4,
        __int64 *a5,
        __int64 *a6,
        int *a7)
{
  unsigned int v11; // r11d
  int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF
  __int128 v19; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp-28h] BYREF

  v11 = (unsigned int)operator new(0x148uLL);
  v12 = *a7;
  v13 = *a6;
  v14 = a5[2];
  a5[2] = 0LL;
  v15 = a5[1];
  a5[1] = 0LL;
  v16 = *a5;
  *a5 = 0LL;
  v20[0] = v16;
  v20[1] = v15;
  v20[2] = v14;
  v18 = *a3;
  v19 = *a2;
  *a1 = Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
          v11,
          (unsigned int)&v19,
          (unsigned int)&v18,
          *a4,
          (unsigned int)v20,
          v13,
          v12);
  return a1;
}
