/*
 * XREFs of ?SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803588D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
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
__int64 __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  __int64 v8; // rax
  char *Src; // rcx
  __int64 v11[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v12; // [rsp+40h] [rbp-29h] BYREF
  void *v13[4]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp+7h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v11);
  std::wstring::wstring(v13);
  if ( a4 )
  {
    *(_OWORD *)v11 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v12);
    v8 = (**a4)(a4, v14, v11);
    std::wstring::operator=((__int64)v13, v8);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  else
  {
    std::wstring::operator=(v13, (_QWORD *)(a1 + 128));
  }
  Src = (char *)v13;
  if ( v13[3] > (void *)7 )
    Src = (char *)v13[0];
  v11[0] = (__int64)L"ctrid";
  v11[1] = 5LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (char **)a2, 0, (__int64)a3, (char **)v11, Src);
  return std::wstring::_Tidy_deallocate((__int64)v13);
}
