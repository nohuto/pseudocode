/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x180105D40
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180105B68 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        const void **a8,
        const void **a9)
{
  __int64 v13; // rcx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v13 = a1 + 16;
  *(_OWORD *)v13 = 0LL;
  *(_QWORD *)(v13 + 16) = 0LL;
  *(_QWORD *)(v13 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v13, *a9, _mm_srli_si128(*(__m128i *)a9, 8).m128i_u64[0]);
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 56) = *a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 88) = a6;
  *(_BYTE *)(a1 + 89) = a7;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)(a1 + 96), *a8, _mm_srli_si128(*(__m128i *)a8, 8).m128i_u64[0]);
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
