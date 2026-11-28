/*
 * XREFs of ?SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180339F00
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rax
  char v9; // bl
  char *Src; // rcx
  __int64 v12[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v13; // [rsp+50h] [rbp-59h] BYREF
  __int128 v14; // [rsp+60h] [rbp-49h] BYREF
  void *v15[4]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v17[32]; // [rsp+B0h] [rbp+7h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v12);
  if ( a4 )
  {
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v13);
    v8 = (_QWORD *)(**a4)(a4, v16, v12);
    v9 = 2;
  }
  else
  {
    v8 = (_QWORD *)std::wstring::wstring((__int64)v17, (_QWORD *)(a1 + 128));
    v9 = 1;
  }
  std::wstring::wstring((__int64)v15, v8);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v17);
  Src = (char *)v15;
  if ( v15[3] > (void *)7 )
    Src = (char *)v15[0];
  v12[0] = (__int64)L"pid";
  v12[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v14, (char **)a2, 0, (__int64)a3, (char **)v12, Src);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
