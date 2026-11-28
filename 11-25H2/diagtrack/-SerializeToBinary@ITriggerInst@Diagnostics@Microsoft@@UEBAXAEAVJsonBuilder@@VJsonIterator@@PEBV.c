/*
 * XREFs of ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107B30
 * Callers:
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107710 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107920 (-SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802DA080 (-SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108230 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x180108EC0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802B8198 (--$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  char *Src; // rax
  __int128 v11; // xmm6
  char *v12; // rax
  _OWORD *result; // rax
  char *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  __int64 v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v24[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v28[2]; // [rsp+A8h] [rbp-60h] BYREF
  char *v29[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v30[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v31[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v32; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v33; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v34; // [rsp+108h] [rbp+0h] BYREF
  __int128 v35; // [rsp+118h] [rbp+10h] BYREF
  __int128 v36; // [rsp+128h] [rbp+20h] BYREF
  __int128 v37; // [rsp+138h] [rbp+30h] BYREF
  __int64 v38; // [rsp+188h] [rbp+80h] BYREF

  *(_OWORD *)v23 = *a3;
  Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(a1, a2, v23);
  v21 = (__int64)L"bsv";
  v22 = 3LL;
  JsonBuilder::AddValue(
    a2,
    v24,
    0,
    (__int64)a3,
    (char **)&v21,
    0xF6u,
    2u,
    Microsoft::Diagnostics::ITriggerInst::k_binarySchemaVersion);
  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  v9 = *v8;
  *(_OWORD *)v23 = *a3;
  (*(void (__fastcall **)(__int64 *, signed __int64 *, __int64 *, __int64))(v9 + 48))(v8, a2, v23, a4);
  v38 = *(_QWORD *)(a1 + 264);
  v21 = (__int64)L"time";
  v22 = 4LL;
  JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (char **)&v21, 0xF6u, 8u, (char *)&v38);
  v21 = (__int64)L"trgi";
  v22 = 4LL;
  JsonBuilder::AddValue(a2, v26, 0, (__int64)a3, (char **)&v21, 0xFFu, 0, 0LL);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 704);
  v11 = *(_OWORD *)v26;
  *(_OWORD *)v23 = *(_OWORD *)v26;
  if ( *(_QWORD *)(a1 + 720) )
  {
    v21 = (__int64)L"trgid";
    v22 = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)v23, (char **)&v21, Src);
  }
  v12 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 736);
  *(_OWORD *)v23 = v11;
  if ( *(_QWORD *)(a1 + 752) )
  {
    v21 = (__int64)L"asid";
    v22 = 4LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)v23, (char **)&v21, v12);
  }
  if ( *(_QWORD *)(a1 + 768) )
  {
    v21 = (__int64)L"ek";
    v22 = 2LL;
    *(_OWORD *)v23 = v11;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)v23, (char **)&v21, 0xF6u, 8u, (char *)(a1 + 768));
  }
  if ( *(_QWORD *)(a1 + 776) )
  {
    v21 = (__int64)L"ctpc";
    v22 = 4LL;
    *(_OWORD *)v23 = v11;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)v23, (char **)&v21, 0xF7u, 8u, (char *)(a1 + 776));
  }
  if ( *(_QWORD *)(a1 + 784) != *(_QWORD *)(a1 + 792) )
  {
    *(_OWORD *)v25 = v11;
    *(_OWORD *)v23 = *(_OWORD *)&off_180380CA0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>((int)a2, (int)v25);
  }
  if ( *(_QWORD *)(a1 + 808) != *(_QWORD *)(a1 + 816) )
  {
    *(_OWORD *)v25 = v11;
    *(_OWORD *)v23 = *(_OWORD *)&off_180380CC0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>((int)a2, (int)v25);
  }
  if ( *(_QWORD *)(a1 + 896) != *(_QWORD *)(a1 + 904) )
  {
    v21 = (__int64)L"dpfs";
    v22 = 4LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)v26, (char **)&v21, 0xFEu, 0, 0LL);
    v16 = *(_QWORD *)(a1 + 904);
    v17 = *(_QWORD *)(a1 + 896);
    if ( v17 != v16 )
    {
      v26[1] = 0LL;
      v26[0] = (__int64)&LocaleName;
      v27[1] = 3LL;
      v30[1] = 3LL;
      v25[1] = 6LL;
      v23[1] = 6LL;
      v29[1] = (char *)1;
      v31[1] = 4LL;
      do
      {
        JsonBuilder::AddValue(a2, &v21, 0, (__int64)v24, (char **)v26, 0xFFu, 0, 0LL);
        LOBYTE(v38) = *(_BYTE *)v17;
        v27[0] = (__int64)L"alg";
        JsonBuilder::AddValue(a2, &v33, 0, (__int64)&v21, (char **)v27, 0xF6u, 1u, (char *)&v38);
        v18 = *(unsigned int *)(v17 + 16);
        v19 = **(_QWORD **)(v17 + 8);
        v28[0] = v19 + 4 * (v18 + 3);
        v28[1] = *(_DWORD *)(v19 + 4 * v18 + 4) & 0xFFFFFF;
        v29[0] = (char *)L"n";
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v34,
          (DWORD **)a2,
          v20,
          (__int64)&v21,
          v29,
          (__int64)v28);
        v30[0] = (__int64)L"eps";
        JsonBuilder::AddValue(a2, &v35, 0, (__int64)&v21, (char **)v30, 0xF8u, 8u, (char *)(v17 + 24));
        v31[0] = (__int64)L"pepr";
        JsonBuilder::AddValue(a2, &v36, 0, (__int64)&v21, (char **)v31, 0xF8u, 8u, (char *)(v17 + 32));
        LOBYTE(v38) = *(_BYTE *)(v17 + 40);
        v25[0] = (__int64)L"histty";
        JsonBuilder::AddValue(a2, &v37, 0, (__int64)&v21, (char **)v25, 0xF6u, 1u, (char *)&v38);
        v23[0] = (__int64)L"maxval";
        JsonBuilder::AddValue(a2, &v32, 0, (__int64)&v21, (char **)v23, 0xF6u, 8u, (char *)(v17 + 48));
        v17 += 56LL;
      }
      while ( v17 != v16 );
    }
  }
  result = (_OWORD *)(*(_QWORD *)(a1 + 880) - *(_QWORD *)&GUID_NULL.Data1);
  if ( !result )
    result = (_OWORD *)(*(_QWORD *)(a1 + 888) - *(_QWORD *)GUID_NULL.Data4);
  if ( result )
  {
    v23[0] = (__int64)L"sepg";
    v23[1] = 4LL;
    *(_OWORD *)v24 = v11;
    result = JsonBuilder::AddValue(a2, &v32, 0, (__int64)v24, (char **)v23, 0xFBu, 0x10u, (char *)(a1 + 880));
  }
  if ( *(char *)(a1 + 697) < 0 || (*(_BYTE *)(a1 + 698) & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 832);
    *(_OWORD *)v24 = v11;
    result = (_OWORD *)Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(a2, v24, v15);
  }
  v14 = (char *)(a1 + 920);
  if ( *(_QWORD *)v14 )
  {
    v23[0] = (__int64)L"ectct";
    v23[1] = 5LL;
    *(_OWORD *)v24 = v11;
    return JsonBuilder::AddValue(a2, &v32, 0, (__int64)v24, (char **)v23, 0xF6u, 8u, v14);
  }
  return result;
}
