/*
 * XREFs of ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8530
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180170CE4 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3)
{
  __int64 v6; // rax
  size_t Size; // [rsp+30h] [rbp-19h]
  size_t Sizea; // [rsp+30h] [rbp-19h]
  char Src[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+48h] [rbp-1h] BYREF
  __int64 v12; // [rsp+50h] [rbp+7h]
  __int128 v13; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp+1Fh] BYREF

  *(_DWORD *)Src = *(_DWORD *)(a1 + 40);
  v11 = (__int64)L"ty";
  v12 = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, &v13, 0, a3, (char **)&v11, 0xF6u, Size, Src);
  *(_DWORD *)Src = *(_DWORD *)(a1 + 48);
  v11 = (__int64)L"vty";
  v12 = 3LL;
  LODWORD(Sizea) = 4;
  JsonBuilder::AddValue(a2, &v13, 0, a3, (char **)&v11, 0xF6u, Sizea, Src);
  v6 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString((__int64)v14, (__int64 *)(a1 + 56));
  if ( *(_QWORD *)(v6 + 24) > 7uLL )
    v6 = *(_QWORD *)v6;
  v11 = (__int64)L"vl";
  v12 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (char **)a2, 0, a3, (char **)&v11, (char *)v6);
  return std::wstring::_Tidy_deallocate((__int64)v14);
}
