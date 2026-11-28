/*
 * XREFs of ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180291730
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180140E50 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::TransitionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  char *Src; // rax
  size_t v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 v10; // r14
  __int16 *v11; // r15
  char *v12; // r14
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned __int8 result; // al
  __int64 v16; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+50h] [rbp-51h]
  __int64 v18[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v20; // [rsp+78h] [rbp-29h] BYREF
  __int64 v21; // [rsp+80h] [rbp-21h]
  __int64 v22; // [rsp+88h] [rbp-19h] BYREF
  __int64 v23; // [rsp+90h] [rbp-11h]
  __int128 v24; // [rsp+98h] [rbp-9h] BYREF
  __int128 v25; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v26; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v27; // [rsp+C8h] [rbp+27h] BYREF
  __int16 v28; // [rsp+108h] [rbp+67h] BYREF

  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 16);
  v18[0] = (__int64)L"tn";
  v18[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v24, v7, 0, v8, (char **)v18, Src);
  v18[0] = (__int64)L"e";
  v18[1] = 1LL;
  JsonBuilder::AddValue(a2, v19, 0, a3, (char **)v18, 0xFFu, 0, 0LL);
  v28 = *(_WORD *)(a1 + 56);
  v18[0] = (__int64)L"ty";
  v18[1] = 2LL;
  JsonBuilder::AddValue(a2, &v24, 0, (__int64)v19, (char **)v18, 0xF6u, 2u, (char *)&v28);
  v18[0] = (__int64)L"h";
  v18[1] = 1LL;
  JsonBuilder::AddValue(a2, &v24, 0, (__int64)v19, (char **)v18, 0xF6u, 8u, (char *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)(a1 + 80) )
  {
    v19[0] = (__int64)L"fs";
    v19[1] = 2LL;
    JsonBuilder::AddValue(a2, &v24, 0, a3, (char **)v19, 0xFEu, 0, 0LL);
    v9 = *(_QWORD *)(a1 + 80);
    v10 = *(_QWORD *)(a1 + 72);
    if ( v10 != v9 )
    {
      v19[1] = 0LL;
      v19[0] = (__int64)&LocaleName;
      v21 = 3LL;
      v23 = 2LL;
      v17 = 1LL;
      do
      {
        JsonBuilder::AddValue(a2, v18, 0, (__int64)&v24, (char **)v19, 0xFFu, 0, 0LL);
        v20 = (__int64)L"str";
        JsonBuilder::AddValue(a2, &v27, 0, (__int64)v18, (char **)&v20, 0xF9u, 1u, (char *)v10);
        v28 = *(_WORD *)(v10 + 8);
        v22 = (__int64)L"ty";
        JsonBuilder::AddValue(a2, &v26, 0, (__int64)v18, (char **)&v22, 0xF6u, 2u, (char *)&v28);
        v16 = (__int64)L"h";
        JsonBuilder::AddValue(a2, &v25, 0, (__int64)v18, (char **)&v16, 0xF6u, 8u, (char *)(v10 + 16));
        v10 += 24LL;
      }
      while ( v10 != v9 );
    }
  }
  if ( *(_QWORD *)(a1 + 96) != *(_QWORD *)(a1 + 104) )
  {
    v16 = (__int64)L"te";
    v17 = 2LL;
    JsonBuilder::AddValue(a2, &v24, 0, a3, (char **)&v16, 0xFEu, 0, 0LL);
    v11 = *(__int16 **)(a1 + 104);
    v12 = *(char **)(a1 + 96);
    if ( v12 != (char *)v11 )
    {
      v17 = 0LL;
      v16 = (__int64)&LocaleName;
      v23 = 2LL;
      v21 = 1LL;
      do
      {
        JsonBuilder::AddValue(a2, v19, 0, (__int64)&v24, (char **)&v16, 0xFFu, 0, 0LL);
        v28 = *(_WORD *)v12;
        v22 = (__int64)L"ty";
        JsonBuilder::AddValue(a2, &v25, 0, (__int64)v19, (char **)&v22, 0xF6u, 2u, (char *)&v28);
        v20 = (__int64)L"h";
        JsonBuilder::AddValue(a2, &v26, 0, (__int64)v19, (char **)&v20, 0xF6u, 8u, v12 + 8);
        v12 += 16;
      }
      while ( v12 != (char *)v11 );
    }
  }
  if ( *(_BYTE *)(a1 + 120) != 0xFD )
  {
    v16 = (__int64)L"ta";
    v17 = 2LL;
    JsonBuilder::AddValue(a2, &v25, 0, a3, (char **)&v16, 0xF6u, 1u, (char *)(a1 + 120));
  }
  if ( *(_QWORD *)(a1 + 128) != *(_QWORD *)(a1 + 136) )
  {
    v16 = (__int64)L"tf";
    v17 = 2LL;
    JsonBuilder::AddValue(a2, &v24, 0, a3, (char **)&v16, 0xFEu, 0, 0LL);
    v13 = *(_QWORD *)(a1 + 136);
    v14 = *(_QWORD *)(a1 + 128);
    if ( v14 != v13 )
    {
      v17 = 0LL;
      v16 = (__int64)&LocaleName;
      v23 = 2LL;
      v21 = 2LL;
      do
      {
        JsonBuilder::AddValue(a2, v18, 0, (__int64)&v24, (char **)&v16, 0xFFu, 0, 0LL);
        *(_OWORD *)v19 = *(_OWORD *)v18;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v19, (__int64 *)v14);
        v22 = (__int64)L"bi";
        JsonBuilder::AddValue(a2, &v25, 0, (__int64)v18, (char **)&v22, 0xF6u, 1u, (char *)(v14 + 24));
        LOBYTE(v28) = *(_BYTE *)(v14 + 25);
        v20 = (__int64)L"cr";
        JsonBuilder::AddValue(a2, &v26, 0, (__int64)v18, (char **)&v20, 0xF6u, 1u, (char *)&v28);
        v14 += 32LL;
      }
      while ( v14 != v13 );
    }
  }
  if ( *(_BYTE *)(a1 + 152) != 1 )
  {
    v16 = (__int64)L"ut";
    v17 = 2LL;
    JsonBuilder::AddValue(a2, &v25, 0, a3, (char **)&v16, 0xF9u, 1u, (char *)(a1 + 152));
  }
  result = *(_BYTE *)(a1 + 153);
  if ( result )
  {
    LOBYTE(v28) = *(_BYTE *)(a1 + 153);
    v16 = (__int64)L"src";
    v17 = 3LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v25, 0, a3, (char **)&v16, 0xF6u, 1u, (char *)&v28);
  }
  return result;
}
