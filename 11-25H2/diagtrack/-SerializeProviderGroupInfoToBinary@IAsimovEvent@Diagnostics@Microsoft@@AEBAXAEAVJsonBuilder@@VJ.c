/*
 * XREFs of ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18012713C
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108230 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  char *Src; // rax
  __int64 v6; // rdx
  bool v7; // zf
  __int128 v8; // xmm6
  char *v9; // rax
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rdx
  char *v13; // [rsp+38h] [rbp-48h]
  __int64 v14[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 576) )
  {
    v14[0] = (__int64)L"pginf";
    v14[1] = 5LL;
    JsonBuilder::AddValue(a2, v15, 0, a3, (char **)v14, 0xFFu, 0, 0LL);
    v14[0] = (__int64)L"pgid";
    v13 = *(char **)(a1 + 576);
    v14[1] = 4LL;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)v15, (char **)v14, 0xFBu, 0x10u, v13);
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a1 + 576) + 16LL);
    v7 = *(_QWORD *)(v6 + 32) == 0LL;
    v8 = *(_OWORD *)v15;
    *(_OWORD *)v14 = *(_OWORD *)v15;
    if ( !v7 )
    {
      v15[0] = (__int64)L"n";
      v15[1] = 1LL;
      JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)v14, (char **)v15, Src);
    }
    v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a1 + 576) + 48LL);
    v7 = *(_QWORD *)(v10 + 64) == 0LL;
    *(_OWORD *)v14 = v8;
    if ( !v7 )
    {
      v15[0] = (__int64)L"shnm";
      v15[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)v14, (char **)v15, v9);
    }
    v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a1 + 576) + 80LL);
    v7 = *(_QWORD *)(v12 + 96) == 0LL;
    *(_OWORD *)v14 = v8;
    if ( !v7 )
    {
      v15[0] = (__int64)L"tetk";
      v15[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)v14, (char **)v15, v11);
    }
  }
}
