/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180144828
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180099810 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801D975C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x180144A28 (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@$0A@@-$pair@V-$basic_s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        _Mtx_t a1,
        __int64 a2,
        const void *a3)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rdi
  char v9; // cl
  __int64 *v10; // rax
  _OWORD *v11; // rdx
  _OWORD *v12; // rdx
  _BYTE v14[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-58h] BYREF

  if ( _Mtx_lock(a1) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_22;
  }
  if ( *((_DWORD *)a1 + 19) == 0x7FFFFFFF )
  {
LABEL_22:
    *((_DWORD *)a1 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180144A20LL);
  }
  v6 = *((_QWORD *)a1 + 10);
  v7 = *(_QWORD *)(v6 + 8);
  v8 = v6;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    if ( memcmp_0((const void *)(v7 + 32), a3, 0x10uLL) < 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v8 = v7;
    }
    v10 = (__int64 *)(v7 + 16);
    if ( !v9 )
      v10 = (__int64 *)v7;
    v7 = *v10;
  }
  if ( *(_BYTE *)(v8 + 25) || memcmp_0(a3, (const void *)(v8 + 32), 0x10uLL) < 0 || v8 == v6 )
  {
    std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(v14);
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    std::wstring::_Take_contents((_OWORD *)a2, (__int64)v14);
    *(_OWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    std::wstring::_Take_contents((_OWORD *)(a2 + 32), (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v11 = (_OWORD *)(v8 + 48);
    if ( *(_QWORD *)(v8 + 72) > 7uLL )
      v11 = *(_OWORD **)(v8 + 48);
    std::wstring::_Construct<2,wchar_t const *>((_QWORD *)a2, v11, *(_QWORD *)(v8 + 64));
    v12 = (_OWORD *)(v8 + 80);
    *(_OWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_QWORD *)(v8 + 104) > 7uLL )
      v12 = *(_OWORD **)v12;
    std::wstring::_Construct<2,wchar_t const *>((_QWORD *)(a2 + 32), v12, *(_QWORD *)(v8 + 96));
  }
  _Mtx_unlock(a1);
  return a2;
}
