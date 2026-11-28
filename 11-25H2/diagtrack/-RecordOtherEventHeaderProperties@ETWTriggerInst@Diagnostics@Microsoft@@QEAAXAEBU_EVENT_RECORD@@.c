/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008BEAC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct UtcJsonEtwReader *a3)
{
  unsigned __int8 v5; // al
  unsigned __int64 v6; // r9
  unsigned __int16 i; // bp
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r14
  char *v13; // rdx
  char **v14; // rcx
  const void *v15; // r9
  __int64 v16; // rbx
  char v17; // r10
  bool v18; // cf
  unsigned __int64 v19; // rax
  LPWSTR StringSid; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 171) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 170) = *((_DWORD *)a2 + 3);
  v5 = *((_BYTE *)a3 + 32);
  v6 = *((_QWORD *)a2 + 2);
  if ( v5 )
  {
    v17 = *((_BYTE *)a3 + 32);
    v18 = v5 < 0x40u;
    v19 = *((_QWORD *)a3 + 3);
    if ( v18 )
    {
      StringSid = 0LL;
      v6 = ((v6 * v19) >> v17) | ((v6 * (unsigned __int128)v19) >> 64 << (64 - v17));
    }
    else
    {
      v6 = (unsigned __int64)((v6 * (unsigned __int128)v19) >> 64) >> (v17 - 64);
    }
  }
  *((_QWORD *)this + 33) = v6 + *((_QWORD *)a3 + 2);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v8 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v8 + 2) == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v8 + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(*(PSID *)(v8 + 8), &StringSid) )
        {
          v10 = (char *)this + 304;
          v11 = -1LL;
          do
            ++v11;
          while ( StringSid[v11] );
          if ( v11 > *((_QWORD *)this + 41) )
          {
            ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
              v10,
              v11,
              v9,
              StringSid);
          }
          else
          {
            v12 = (char *)this + 304;
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v10) )
              v12 = *v14;
            v14[2] = v13;
            v16 = 2LL * (_QWORD)v13;
            memmove_0(v12, v15, 2LL * (_QWORD)v13);
            *(_WORD *)&v12[v16] = 0;
          }
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
    }
    else if ( *(_WORD *)(v8 + 2) == 10 )
    {
      if ( *(_WORD *)(v8 + 6) == 8 )
        *((_QWORD *)this + 96) = **(_QWORD **)(v8 + 8);
    }
    else if ( *(_WORD *)(v8 + 2) == 13 && *(_WORD *)(v8 + 6) == 8 )
    {
      *((_QWORD *)this + 84) = **(_QWORD **)(v8 + 8);
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
