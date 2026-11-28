/*
 * XREFs of ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18015F468
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161230 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3C0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010571C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DC204 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  bool v4; // al
  const struct _GUID *v6; // rax
  __int64 *v7; // rdx
  __int64 *v8; // rax
  unsigned __int8 result; // al
  const struct _GUID *v10; // rax
  unsigned int v11; // [rsp+28h] [rbp-38h]
  unsigned int v12; // [rsp+30h] [rbp-30h]
  char *Src; // [rsp+38h] [rbp-28h]
  __int64 v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+20h] BYREF

  v2 = (__int64 *)((char *)a1 + 16);
  v4 = (*((_BYTE *)a1 + 696) & 0x40) != 0;
  v14[1] = 10LL;
  LOBYTE(v16) = v4;
  v14[0] = (__int64)L"isRequired";
  JsonBuilder::AddValue((signed __int64 *)a1 + 2, v15, 0, a2, (char **)v14, 0xF9u, 1u, (char *)&v16);
  v14[1] = 12LL;
  v14[0] = (__int64)L"dataCategory";
  JsonBuilder::find<>(v2, v15, a2, (__int64)v14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 128LL))(a1);
    if ( Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v6) && !LODWORD(v15[1]) )
    {
      v14[1] = 12LL;
      v14[0] = (__int64)L"dataCategory";
      v7 = v15;
      v8 = v14;
LABEL_8:
      v16 = 1;
      JsonBuilder::AddValue(v2, v7, 0, a2, (char **)v8, 0xF7u, 4u, (char *)&v16);
    }
  }
  else if ( !LODWORD(v15[1]) && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1) )
  {
    v15[1] = 12LL;
    v15[0] = (__int64)L"dataCategory";
    v7 = v14;
    v8 = v15;
    goto LABEL_8;
  }
  v15[0] = (__int64)L"product";
  v15[1] = 7LL;
  JsonBuilder::find<>(v2, v14, a2, (__int64)v15);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  if ( result )
  {
    v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 128LL))(a1);
    result = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v10);
    if ( !result )
      return result;
    if ( LODWORD(v14[1]) )
    {
      *(_OWORD *)v15 = *(_OWORD *)v14;
      JsonBuilder::erase(v2, v14, (__int64)v15);
    }
    Src = (char *)a1 + 658;
    v12 = 2;
    v11 = 246;
    goto LABEL_17;
  }
  if ( !LODWORD(v14[1]) )
  {
    result = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1);
    if ( result )
    {
      v16 = 1;
      Src = (char *)&v16;
      v12 = 4;
      v11 = 247;
LABEL_17:
      v15[0] = (__int64)L"product";
      v15[1] = 7LL;
      return (unsigned __int8)JsonBuilder::AddValue(v2, v14, 0, a2, (char **)v15, v11, v12, Src);
    }
  }
  return result;
}
