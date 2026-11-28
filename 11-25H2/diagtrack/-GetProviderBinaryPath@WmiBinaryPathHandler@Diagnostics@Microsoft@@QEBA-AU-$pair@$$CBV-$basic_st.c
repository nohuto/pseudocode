/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180077A54
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B9A04 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x180212B04 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        __int64 **a1,
        __int64 a2,
        const void *a3)
{
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int128 v15; // [rsp+68h] [rbp-19h] BYREF
  __m128i si128; // [rsp+78h] [rbp-9h]
  __int128 v17; // [rsp+88h] [rbp+7h] BYREF
  __m128i v18; // [rsp+98h] [rbp+17h]

  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  v6 = a1[4];
  v7 = (__int64 *)v6[1];
  v8 = v6;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) < 0 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v8 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v8 + 25) || memcmp_0(a3, v8 + 4, 0x10uLL) < 0 || v8 == v6 )
  {
    v15 = 0LL;
    si128 = 0LL;
    v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180470778);
    std::wstring::_Construct<2,wchar_t const *>(&v15, v9, xmmword_180470788);
    v17 = 0LL;
    v18 = 0LL;
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180470778);
    std::wstring::_Construct<2,wchar_t const *>(&v17, v10, xmmword_180470788);
    *(_OWORD *)a2 = v15;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15) = 0;
    *(_OWORD *)(a2 + 32) = v17;
    *(__m128i *)(a2 + 48) = v18;
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17) = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v15);
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v8 + 6) )
      v12 = v8[6];
    std::wstring::_Construct<2,wchar_t const *>(a2, v12, v8[8]);
    *(_OWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v8 + 10) )
      v13 = (_QWORD *)*v13;
    std::wstring::_Construct<2,wchar_t const *>(a2 + 32, v13, v14);
  }
  _Mtx_unlock((_Mtx_t)a1);
  return a2;
}
