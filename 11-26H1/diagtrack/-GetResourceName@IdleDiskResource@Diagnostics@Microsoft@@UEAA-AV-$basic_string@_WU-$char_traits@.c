/*
 * XREFs of ?GetResourceName@IdleDiskResource@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180186600
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IdleDiskResource::GetResourceName(__int64 a1, _QWORD *a2)
{
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    a2,
    Microsoft::Diagnostics::IdleDiskResource::k_disk,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::IdleDiskResource::k_disk, 8).m128i_u64[0]);
  return a2;
}
