/*
 * XREFs of ?GetIndividualEventsToEnableString@ETWForwarder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802FBDB4
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1801052E0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ETWForwarder::GetIndividualEventsToEnableString(__int64 a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rbp
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD v10[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(a2);
  v4 = 1;
  v5 = *(_QWORD **)(a1 + 120);
  v6 = *(_QWORD **)(a1 + 128);
  while ( v5 != v6 )
  {
    if ( *(_QWORD *)(a2 + 16) )
    {
      v7 = std::operator+<char>(v10, (__int64)", ", v5);
      v4 |= 4u;
    }
    else
    {
      v7 = (_QWORD *)std::string::string((__int64)v11, v5);
      v4 |= 2u;
    }
    std::string::append(a2, v7, v8);
    if ( (v4 & 4) != 0 )
    {
      v4 &= ~4u;
      std::string::_Tidy_deallocate(v10);
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::string::_Tidy_deallocate(v11);
    }
    v5 += 5;
  }
  return a2;
}
