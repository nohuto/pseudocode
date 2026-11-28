/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18034D650
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  __int64 v8; // rax
  char *v9; // rcx
  char *v10; // rcx
  size_t Size; // [rsp+30h] [rbp-59h]
  size_t Sizea; // [rsp+30h] [rbp-59h]
  char Src[16]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v16; // [rsp+60h] [rbp-29h] BYREF
  void *v17[4]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v18[32]; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v15);
  std::wstring::wstring(v17);
  if ( a4 )
  {
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v16);
    v8 = (**a4)(a4, v18, v15);
    std::wstring::operator=((__int64)v17, v8);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  else
  {
    std::wstring::operator=(v17, (_QWORD *)(a1 + 136));
  }
  v9 = (char *)v17;
  if ( v17[3] > (void *)7 )
    v9 = (char *)v17[0];
  v15[0] = (__int64)L"pid";
  v15[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v16, (char **)a2, 0, (__int64)a3, (char **)v15, v9);
  Src[0] = *(_BYTE *)(a1 + 128);
  v15[0] = (__int64)L"dt";
  v15[1] = 2LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v15, 0xF6u, Size, Src);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v10 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) > 7uLL )
      v10 = *(char **)v10;
    v15[0] = (__int64)L"ppl";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (char **)a2, 0, (__int64)a3, (char **)v15, v10);
  }
  v15[0] = (__int64)L"md";
  v15[1] = 2LL;
  LODWORD(Sizea) = 4;
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v15, 0xF7u, Sizea, (char *)(a1 + 200));
  return std::wstring::_Tidy_deallocate((__int64)v17);
}
