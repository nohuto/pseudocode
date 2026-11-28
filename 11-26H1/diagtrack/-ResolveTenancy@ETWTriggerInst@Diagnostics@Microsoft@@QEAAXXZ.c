/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014332C
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18007DD30 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v1; // rbx
  bool v2; // cc
  _WORD *v4; // rcx
  unsigned __int64 v5; // rdi
  char v6; // al
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  void *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _WORD *v15; // rax
  _WORD *v16; // r15
  __int64 v17; // rsi
  unsigned __int64 v18; // rax
  bool v19; // cf
  _BYTE v20[32]; // [rsp+28h] [rbp-50h] BYREF

  v1 = (_QWORD *)((char *)this + 336);
  v2 = *((_QWORD *)this + 45) <= 7uLL;
  v4 = (_WORD *)((char *)this + 336);
  if ( !v2 )
    v4 = (_WORD *)*v1;
  v5 = v1[2];
  if ( v5 < 5
    || *v4 != 111 && *v4 != 79
    || v4[1] != 58
    || v4[2] == 45
    || (v18 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, v1[2], 3uLL, 0x2Du), v18 < 3)
    || (v19 = v18 < v5 - 1, v6 = 1, !v19) )
  {
    v6 = 0;
  }
  v7 = (_QWORD *)((char *)this + 368);
  if ( v6 )
  {
    v17 = std::wstring::substr(v1, (__int64)v20, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 != (_QWORD *)v17 )
    {
      std::wstring::_Tidy_deallocate((__int64)v7);
      std::wstring::_Take_contents(v7, v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
    v1[2] = 0LL;
    if ( v1[3] > 7uLL )
      v1 = (_QWORD *)*v1;
    *(_WORD *)v1 = 0;
  }
  else
  {
    v8 = (_QWORD *)(*((_QWORD *)this + 72) + 80LL);
    if ( v7 != v8 )
    {
      v9 = v8[2];
      if ( v8[3] > 7uLL )
        v8 = (_QWORD *)*v8;
      v10 = v7[3];
      if ( v9 > v10 )
      {
        v12 = 0x7FFFFFFFFFFFFFFELL;
        if ( v9 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL || (v13 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
        {
          v14 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v12 = v13 + v10;
          if ( (v9 | 7) >= v13 + v10 )
            v12 = v9 | 7;
          v14 = v12 + 1;
          if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            std::_Throw_bad_array_new_length();
        }
        v15 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v14);
        v7[3] = v12;
        v7[2] = v9;
        v16 = v15;
        memcpy_0(v15, v8, 2 * v9);
        v16[v9] = 0;
        if ( v10 > 7 )
          std::_Deallocate<16>(*v7, 2 * v10 + 2);
        *v7 = v16;
      }
      else
      {
        v11 = v7;
        if ( v10 > 7 )
          v11 = (void *)*v7;
        v7[2] = v9;
        memmove_0(v11, v8, 2 * v9);
        *((_WORD *)v11 + v9) = 0;
      }
    }
  }
}
