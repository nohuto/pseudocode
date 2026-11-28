/*
 * XREFs of ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x18025E484
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??$make_unique@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA?AV?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAPEB_W$$QEAE$$QEA_K@Z @ 0x1802CFFEC (--$make_unique@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA-AV-$uniq.c)
 * Callees:
 *     ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18025DE40 (--$Begin@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall tld::Event<std::vector<unsigned char>>::Event<std::vector<unsigned char>>(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned int a5)
{
  const void **v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  *(_QWORD *)a1 = a1 + 32;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = a1 + 56;
  *(_QWORD *)(a1 + 24) = a1 + 112;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 184549376;
  *(_BYTE *)(a1 + 84) = a3;
  *(_BYTE *)(a1 + 85) = 0;
  *(_WORD *)(a1 + 86) = 0;
  *(_QWORD *)(a1 + 88) = a4;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  v7 = (const void **)(a1 + 32);
  v8 = 0;
  tld::EventMetadataBuilder<std::vector<unsigned char>>::Begin<wchar_t>(&v7, a2, a5);
  return a1;
}
