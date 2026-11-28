/*
 * XREFs of ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18011A810
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A6F0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A42C0 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x18011AD8C (--$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18018F1F8 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180196C58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     swprintf_s @ 0x18019B514 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int16 Src[28]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Buffer[352]; // [rsp+80h] [rbp-80h] BYREF

  *(_QWORD *)&v8 = a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = *((char *)a2 + 32);
  if ( !(_BYTE)v4 )
  {
    v8 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v8, v5, v6);
    goto LABEL_13;
  }
  if ( v4 == 1 )
  {
    *(_QWORD *)&v8 = L"%lld";
    *((_QWORD *)&v8 + 1) = 4LL;
    Microsoft::Diagnostics::WideStringStream::AppendNumberString<__int64>(Src);
    goto LABEL_13;
  }
  if ( v4 == 2 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
    goto LABEL_13;
  }
  if ( v4 != 3 )
  {
LABEL_13:
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a1, (__int64)Src);
    goto LABEL_14;
  }
  if ( swprintf_s(Buffer, 0x15DuLL, L"%.10f", *a2, (_QWORD)v8) == -1 )
  {
    if ( *((_BYTE *)a2 + 32) != 3 )
      std::_Throw_bad_variant_access();
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    goto LABEL_13;
  }
  std::wstring::wstring(a1, (__int64)Buffer);
LABEL_14:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
