/*
 * XREFs of ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800E3034
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20B0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = v4;
  if ( v4 >= v7 )
    v8 = *(_QWORD *)(a1 + 16);
  return !(unsigned int)_o__wcsnicmp(v5, v6, v8)
      && (_DWORD)v7 == (_DWORD)v4
      && *(_DWORD *)(a1 + 32) == *(_DWORD *)(a2 + 32)
      && *(_DWORD *)(a1 + 36) == *(_DWORD *)(a2 + 36)
      && *(_DWORD *)(a1 + 40) == *(_DWORD *)(a2 + 40)
      && *(_BYTE *)(a1 + 44) == *(_BYTE *)(a2 + 44)
      && *(_BYTE *)(a1 + 45) == *(_BYTE *)(a2 + 45);
}
