/*
 * XREFs of ?ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CE64
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveIKeyStorageBufferType(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 336);
  if ( *(_QWORD *)(v3 + 16) >= 6uLL
    && !(unsigned int)_o__wcsnicmp(v2, L"P-ARIA", 6LL)
    && _mm_srli_si128(*(__m128i *)&off_180385CC8, 8).m128i_u32[0] == 6 )
  {
    *(_WORD *)((char *)this + 289) = 769;
  }
}
