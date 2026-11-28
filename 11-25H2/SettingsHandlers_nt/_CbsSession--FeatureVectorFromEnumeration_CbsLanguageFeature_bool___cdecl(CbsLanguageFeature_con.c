/*
 * XREFs of _CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x1802D72D6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x18013A79C (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
