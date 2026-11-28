/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB9C0
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1800BDB48 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180110888 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18028F1AC (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x180292930 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180297760 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(__int64 a1, __m128i *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  __int64 v6; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // rbp
  _QWORD *v9; // rcx

  v2 = a1 + 8;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
LABEL_15:
    *(_DWORD *)(v2 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800BBACDLL);
  }
  v5 = *(_QWORD *)(a1 + 256);
  v6 = *(_QWORD *)(a1 + 264);
LABEL_4:
  if ( v5 == v6 )
  {
    _Mtx_unlock((_Mtx_t)v2);
    return 0;
  }
  else
  {
    v7 = *(_QWORD **)(v5 + 8);
    v8 = *(_QWORD **)(v5 + 16);
    while ( 1 )
    {
      if ( v7 == v8 )
      {
        v5 += 32LL;
        goto LABEL_4;
      }
      v9 = v7 + 1;
      if ( v7[4] > 7uLL )
        v9 = (_QWORD *)*v9;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                              v9,
                              v7[3],
                              a2->m128i_i64[0],
                              _mm_srli_si128(*a2, 8).m128i_u64[0]) )
        break;
      v7 += 14;
    }
    _Mtx_unlock((_Mtx_t)v2);
    return 1;
  }
}
