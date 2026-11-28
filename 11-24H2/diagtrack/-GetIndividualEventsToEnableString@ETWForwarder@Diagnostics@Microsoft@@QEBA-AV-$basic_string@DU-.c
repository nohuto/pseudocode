/*
 * XREFs of ?GetIndividualEventsToEnableString@ETWForwarder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802DCE68
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180140F50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::GetIndividualEventsToEnableString(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  _QWORD *v4; // rsi
  _QWORD *v5; // rbp
  __int64 v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-48h] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v3 = 1;
  v4 = *(_QWORD **)(a1 + 120);
  v5 = *(_QWORD **)(a1 + 128);
  while ( v4 != v5 )
  {
    if ( a2[2] )
    {
      v6 = (__int64)std::operator+<char>(v8, (__int64)", ", (__int64)v4);
      v3 |= 4u;
    }
    else
    {
      v6 = std::string::string((__int64)v9, v4);
      v3 |= 2u;
    }
    std::string::append(a2, v6);
    if ( (v3 & 4) != 0 )
    {
      v3 &= ~4u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
    }
    if ( (v3 & 2) != 0 )
    {
      v3 &= ~2u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
    }
    v4 += 5;
  }
  return a2;
}
