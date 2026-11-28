/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x180074904
 * Callers:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180074790 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010F8A4 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18015636C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DBD8 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator() @ 0x18022DFAC (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupSetProviderEnabled_--_16_--_lambda.c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18025C370 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800D27F0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  _WORD *i; // rcx
  __int64 v9; // rax
  _WORD *k; // rcx
  _WORD *v12; // r9
  _WORD *j; // r8
  __int64 v14; // r8
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a5 && a2 )
  {
    memset_0(v16, 0, sizeof(v16));
    for ( i = a4; i != &a4[a5]; ++i )
    {
      if ( *i >= 0x100u )
      {
        v12 = &a1[a2];
        for ( j = a1; j < v12; j = (_WORD *)(v14 + 2) )
        {
          if ( std::_WChar_traits<wchar_t>::find(a4, a5) )
            return (v14 - (__int64)a1) >> 1;
        }
        return -1LL;
      }
      v9 = *(unsigned __int8 *)i;
      v16[v9] = 1;
    }
    for ( k = a1; k < &a1[a2]; ++k )
    {
      if ( *k < 0x100u && v16[(unsigned __int16)*k] )
        return k - a1;
    }
  }
  return -1LL;
}
