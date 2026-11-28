/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BC618
 * Callers:
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004E18C (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18016B448 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x180316EF0 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x18010B428 (-swap@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // r12
  unsigned __int64 v6; // rbx
  __int128 *v7; // rcx
  char v8; // r15
  int linear_congruential; // eax
  __int64 v10; // r10
  __int64 v11; // rcx
  unsigned __int64 result; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 *v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdi
  __int128 v21; // [rsp+20h] [rbp-60h] BYREF
  __int128 v22; // [rsp+30h] [rbp-50h]
  int v23; // [rsp+40h] [rbp-40h]
  _OWORD v24[2]; // [rsp+48h] [rbp-38h] BYREF
  int v25; // [rsp+68h] [rbp-18h]

  v4 = *(__int64 **)(a1 + 16);
  v5 = *(__int64 **)(a1 + 24);
  v6 = 0LL;
  while ( v4 != v5 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v16 = v4;
    if ( (unsigned __int64)v4[3] > 7 )
      v16 = (__int64 *)*v4;
    std::wstring::_Construct<2,wchar_t const *>(&v21, v16, v4[2]);
    v23 = *((_DWORD *)v4 + 8);
    v17 = a2;
    if ( a2[3] > 7uLL )
      v17 = (_QWORD *)*a2;
    v7 = &v21;
    if ( *((_QWORD *)&v22 + 1) > 7uLL )
      v7 = (__int128 *)v21;
    if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v7, v22, v17, a2[2]) || (v8 = 1, !v23) )
      v8 = 0;
    std::wstring::_Tidy_deallocate(&v21);
    if ( v8 )
      break;
    v4 += 5;
  }
  if ( v4 == *(__int64 **)(a1 + 24) )
  {
    memset(v24, 0, sizeof(v24));
    v18 = a2[2];
    if ( a2[3] > 7uLL )
      a2 = (_QWORD *)*a2;
    std::wstring::_Construct<2,wchar_t const *>(v24, a2, v18);
    v19 = 1;
    v25 = 1;
    v20 = *(_QWORD *)(a1 + 16);
    if ( (_OWORD *)v20 != v24 )
    {
      std::wstring::_Tidy_deallocate(*(_QWORD *)(a1 + 16));
      std::wstring::_Take_contents(v20, v24);
      v19 = v25;
    }
    *(_DWORD *)(v20 + 32) = v19;
    std::wstring::_Tidy_deallocate(v24);
  }
  else
  {
    ++*((_DWORD *)v4 + 8);
    v6 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v4 - *(_QWORD *)(a1 + 16)) >> 3);
  }
  linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = linear_congruential;
  v10 = (unsigned int)(unsigned __int16)linear_congruential + 1;
  v11 = *(_QWORD *)(a1 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v11) >> 3) - 1;
  if ( v6 < result )
  {
    v13 = 40 * v6;
    do
    {
      v14 = v13 + v11;
      result = *(unsigned int *)(v14 + 72);
      if ( (v10 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v14 + 32))) >> 20 < result )
        break;
      std::pair<std::string,unsigned long>::swap(v14, v14 + 40);
      ++v6;
      v13 = v15 + 40;
      v11 = *(_QWORD *)(a1 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v11) >> 3) - 1;
    }
    while ( v6 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
