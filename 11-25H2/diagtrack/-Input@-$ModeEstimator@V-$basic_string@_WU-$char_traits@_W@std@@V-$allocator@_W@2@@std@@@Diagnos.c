/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180077730
 * Callers:
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180181C68 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1802D8F40 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802F5124 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // r12
  __int64 *v5; // rdi
  unsigned __int64 v6; // rbx
  char v7; // r15
  int v8; // ecx
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  __int64 v12; // rdx
  __int128 *v13; // r8
  int v14; // r9d
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int64 v17; // rdx
  _WORD *v18; // rdx
  __int64 v19; // r8
  int v20; // r9d
  char v21; // r10
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  __m128i *v25; // rdi
  __int64 v26; // rcx
  __int128 v27; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-48h]
  int v30; // [rsp+40h] [rbp-40h]
  __m128i v31; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h]
  int v33; // [rsp+68h] [rbp-18h]

  v4 = *(__int64 **)(a1 + 24);
  v5 = *(__int64 **)(a1 + 16);
  v6 = 0LL;
  while ( v5 != v4 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5) )
      v17 = *v5;
    std::wstring::_Construct<2,wchar_t const *>(&v27, v17, v5[2]);
    v30 = *((_DWORD *)v5 + 8);
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2);
    v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27);
    if ( v21 )
      v19 = v27;
    v22 = v28;
    if ( v28 != a2[2] )
      goto LABEL_3;
    v23 = v19 - (_QWORD)v18;
    while ( v22 )
    {
      if ( *(_WORD *)((char *)v18 + v23) != *v18 )
        goto LABEL_3;
      --v22;
      ++v18;
    }
    v7 = 1;
    if ( !v20 )
LABEL_3:
      v7 = 0;
    if ( v21 )
      std::wstring::_Deallocate_for_capacity(v22, v27, v29);
    if ( v7 )
      break;
    v5 += 5;
  }
  if ( v5 == *(__int64 **)(a1 + 24) )
  {
    v31 = 0LL;
    si128 = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
      a2 = (_QWORD *)*a2;
    std::wstring::_Construct<2,wchar_t const *>(&v31, a2, v24);
    v33 = 1;
    v25 = *(__m128i **)(a1 + 16);
    if ( v25 != &v31 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(*(_QWORD *)(a1 + 16)) )
        std::wstring::_Deallocate_for_capacity(v26, v25->m128i_i64[0], v25[1].m128i_i64[1]);
      v25[1].m128i_i64[1] = 7LL;
      *v25 = v31;
      v25[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v31.m128i_i16[0] = 0;
    }
    v25[2].m128i_i32[0] = 1;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v31);
  }
  else
  {
    ++*((_DWORD *)v5 + 8);
    v6 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v5 - *(_QWORD *)(a1 + 16)) >> 3);
  }
  v8 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v8;
  v9 = (unsigned int)(unsigned __int16)v8 + 1;
  v10 = *(_QWORD *)(a1 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v10) >> 3) - 1;
  if ( v6 < result )
  {
    v12 = 40 * v6;
    do
    {
      v13 = (__int128 *)(v12 + v10);
      v14 = *(_DWORD *)(v12 + v10 + 32);
      result = *(unsigned int *)(v12 + v10 + 72);
      if ( (v9 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * v14)) >> 20 < result )
        break;
      v15 = *v13;
      v16 = v13[1];
      *v13 = *(__int128 *)((char *)v13 + 40);
      v13[1] = *(__int128 *)((char *)v13 + 56);
      *(__int128 *)((char *)v13 + 40) = v15;
      *(__int128 *)((char *)v13 + 56) = v16;
      *((_DWORD *)v13 + 8) = *((_DWORD *)v13 + 18);
      *((_DWORD *)v13 + 18) = v14;
      ++v6;
      v12 += 40LL;
      v10 = *(_QWORD *)(a1 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v10) >> 3) - 1;
    }
    while ( v6 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
