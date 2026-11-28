/*
 * XREFs of ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032E940
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  char *Src; // rax
  __int64 v9; // r9
  _OWORD *result; // rax
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // xmm0_8
  __int64 v14; // r8
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  int v17[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v18; // [rsp+60h] [rbp-10h] BYREF

  *(_OWORD *)v17 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v17);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
  *(_QWORD *)&v15 = L"tn";
  *((_QWORD *)&v15 + 1) = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v17, (size_t)a2, 0, (__int64)a3, (char **)&v15, Src);
  result = 0LL;
  if ( a4 && *(_QWORD *)(a1 + 144) )
  {
    LOBYTE(v9) = *(_BYTE *)(a1 + 16) != 0;
    (*(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)a4 + 8LL))(a4, &v15, a1 + 128, v9);
    v16 = v15;
    *(_QWORD *)v17 = L"usid";
    *(_QWORD *)&v17[2] = 4LL;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v18,
             (DWORD **)a2,
             v11,
             (__int64)a3,
             (char **)v17,
             (__int64)&v16);
  }
  else if ( *(_QWORD *)(a1 + 176) )
  {
    v12 = std::wstring::operator std::wstring_view(a1 + 160);
    *((_QWORD *)&v16 + 1) = 4LL;
    *(_QWORD *)v17 = *v12;
    v13 = v12[1];
    *(_QWORD *)&v16 = L"usid";
    *(_QWORD *)&v17[2] = v13;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v15,
             (DWORD **)a2,
             v14,
             (__int64)a3,
             (char **)&v16,
             (__int64)v17);
  }
  return result;
}
