/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801321F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, int *, __int64 *); // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, int *, __int64 *); // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  char *Src; // rax
  char *v21; // rax
  char *v22; // rbx
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  __int64 v26[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v28; // [rsp+60h] [rbp-49h] BYREF
  __m128i v29; // [rsp+70h] [rbp-39h]
  int v30[6]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v31; // [rsp+98h] [rbp-11h]
  __int128 v32; // [rsp+A0h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B0h] [rbp+7h]

  *(_OWORD *)v27 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v27);
  v32 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v32) = 0;
  v28 = 0LL;
  v29 = si128;
  LOWORD(v28) = 0;
  if ( a4 )
  {
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
    v10 = *(_QWORD *)(v9 + 16);
    v26[0] = v8;
    v26[1] = v10;
    *(_OWORD *)v27 = *(_OWORD *)v26;
    v12 = v11(a4, v30, v27);
    std::wstring::operator=((__int64)&v32, v12);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
      std::wstring::_Deallocate_for_capacity(v13, *(_QWORD *)v30, v31);
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 160);
    v16 = *(_QWORD *)(v15 + 16);
    v26[0] = v14;
    v26[1] = v16;
    *(_OWORD *)v27 = *(_OWORD *)v26;
    v18 = v17(a4, v30, v27);
    std::wstring::operator=((__int64)&v28, v18);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
      std::wstring::_Deallocate_for_capacity(v19, *(_QWORD *)v30, v31);
  }
  else
  {
    std::wstring::operator=((char *)&v32, (char *)(a1 + 128));
    std::wstring::operator=((char *)&v28, (char *)(a1 + 160));
  }
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v32);
  v26[0] = (__int64)L"kn";
  v26[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v27, (size_t)a2, 0, (__int64)a3, (char **)v26, Src);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v21 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v28);
    v26[0] = (__int64)L"vn";
    v26[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v27, (size_t)a2, 0, (__int64)a3, (char **)v26, v21);
  }
  v26[0] = *(_QWORD *)(a1 + 192);
  v27[0] = (__int64)L"hv";
  v27[1] = 2LL;
  JsonBuilder::AddValue(a2, v30, 0, (__int64)a3, (char **)v27, 0xF6u, 8u, (char *)v26);
  v22 = (char *)(a1 + 200);
  if ( *v22 )
  {
    v27[0] = (__int64)L"q";
    v27[1] = 1LL;
    JsonBuilder::AddValue(a2, v30, 0, (__int64)a3, (char **)v27, 0xF9u, 1u, v22);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
    std::wstring::_Deallocate_for_capacity(v23, v28, v29.m128i_i64[1]);
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28) = 0;
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v32);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v25, v32, si128.m128i_i64[1]);
  return result;
}
