/*
 * XREFs of ??$AddFieldMetadataOnly@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801FB5A0
 * Callers:
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801A357C (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

_OWORD *Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<std::string>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  _OWORD *result; // rax
  __int64 v5; // r10
  _OWORD *v6; // r11
  int v7[4]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  _OWORD *v9; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _OWORD *);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v9 = result;
  if ( result )
  {
    if ( *(_DWORD *)(v5 + 24) )
    {
      *(_OWORD *)v7 = *v6;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v8,
               v5,
               (__m128i *)v7,
               va);
    }
  }
  return result;
}
