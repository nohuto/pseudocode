/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180335730
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        void (__fastcall ***a4)(_QWORD, _QWORD *, __int64 *))
{
  char *v8; // rcx
  size_t Size; // [rsp+30h] [rbp-59h]
  __int64 v11[2]; // [rsp+40h] [rbp-49h] BYREF
  int v12[4]; // [rsp+50h] [rbp-39h] BYREF
  __m128i v13; // [rsp+60h] [rbp-29h] BYREF
  void *v14[4]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v11);
  std::wstring::wstring((__int64)v14, (_QWORD *)(a1 + 128));
  if ( a4 )
  {
    *(_OWORD *)v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v14, v12);
    (**a4)(a4, v15, v11);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  v8 = (char *)v14;
  if ( v14[3] > (void *)7 )
    v8 = (char *)v14[0];
  v11[0] = (__int64)L"pid";
  v11[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v8);
  if ( *(_DWORD *)(a1 + 160) != 120 )
  {
    v11[0] = (__int64)L"ms";
    v11[1] = 2LL;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF6u, Size, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    *(_OWORD *)v11 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 168), v15);
    v13 = *(__m128i *)&off_1803B1A50;
    *(_OWORD *)v12 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v12, &v13, (__int64)v11);
  }
  return std::wstring::_Tidy_deallocate((__int64)v14);
}
