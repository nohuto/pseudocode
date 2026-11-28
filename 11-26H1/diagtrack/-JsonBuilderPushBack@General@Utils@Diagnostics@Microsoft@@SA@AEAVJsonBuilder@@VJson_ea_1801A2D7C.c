/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A2D7C
 * Callers:
 *     _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_3_::operator() @ 0x180332DD0 (_Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_lambda_3_--operator().c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        char **a2,
        _OWORD *a3,
        _OWORD *a4,
        _QWORD *a5)
{
  _QWORD *v7; // rcx
  char *Src; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v11[2]; // [rsp+40h] [rbp-11h] BYREF
  int v12[4]; // [rsp+50h] [rbp-1h] BYREF
  void *v13[4]; // [rsp+60h] [rbp+Fh] BYREF

  v7 = a5;
  if ( a5[3] > 0xFuLL )
    v7 = (_QWORD *)*a5;
  *(_OWORD *)v11 = *a4;
  *(_OWORD *)v12 = *a3;
  v10[0] = v7;
  v10[1] = a5[2];
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v13, (__int64)v10);
  Src = (char *)v13;
  if ( v13[3] > (void *)7 )
    Src = (char *)v13[0];
  JsonImplementType<wchar_t *>::AddValue(a1, a2, 0, (__int64)v12, (char **)v11, Src);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return a1;
}
