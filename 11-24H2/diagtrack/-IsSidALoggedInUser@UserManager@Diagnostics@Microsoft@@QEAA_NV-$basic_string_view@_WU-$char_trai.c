/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013384
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180012FF4 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010EAE4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18024B82C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x18024F030 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180253F20 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(_QWORD *a1, __m128i *a2)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  __int64 v5; // r8
  __int64 v6; // rsi
  char v7; // bl
  __int64 v8; // rdx
  _QWORD *i; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // r11
  __int64 v13; // r10
  _WORD *v14; // r9
  __int64 v15; // r11

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v5 = a1[14];
  v6 = a1[15];
  v7 = 1;
LABEL_2:
  if ( v5 == v6 )
  {
    v7 = 0;
  }
  else
  {
    v8 = *(_QWORD *)(v5 + 8);
    for ( i = (_QWORD *)(v8 + 8); ; i = v11 + 14 )
    {
      if ( v8 == *(_QWORD *)(v5 + 16) )
      {
        v5 += 32LL;
        goto LABEL_2;
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(i) )
        v12 = *v11;
      v13 = v11[2];
      if ( v13 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
        break;
LABEL_12:
      v8 = v10 + 112;
    }
    v14 = (_WORD *)a2->m128i_i64[0];
    v15 = v12 - a2->m128i_i64[0];
    while ( v13 )
    {
      if ( *(_WORD *)((char *)v14 + v15) != *v14 )
        goto LABEL_12;
      --v13;
      ++v14;
    }
  }
  _Mtx_unlock(v2);
  return v7;
}
