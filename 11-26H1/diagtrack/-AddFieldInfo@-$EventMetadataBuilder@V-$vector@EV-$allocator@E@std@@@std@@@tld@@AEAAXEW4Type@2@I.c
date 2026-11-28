/*
 * XREFs of ?AddFieldInfo@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I@Z @ 0x18029F358
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

__int64 *__fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(
        __int64 a1,
        char a2,
        unsigned __int16 a3)
{
  __int64 *v4; // rcx
  __int16 v5; // di
  char *v6; // rdx
  char v7; // r8
  __int64 *result; // rax
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v4 = *(__int64 **)a1;
  v5 = HIBYTE(a3);
  v6 = (char *)v4[1];
  if ( HIBYTE(a3) )
  {
    v7 = a3 | 0x80;
    v9 = v7;
    if ( v6 == (char *)v4[2] )
    {
      result = (__int64 *)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v4, (__int64)v6, &v9);
    }
    else
    {
      *v6 = v7;
      ++v4[1];
    }
    v4 = *(__int64 **)a1;
    v9 = v5;
    v6 = (char *)v4[1];
    if ( v6 != (char *)v4[2] )
    {
      *v6 = v5;
LABEL_9:
      ++v4[1];
      goto LABEL_11;
    }
  }
  else
  {
    v9 = a3;
    if ( v6 != (char *)v4[2] )
    {
      *v6 = a3;
      goto LABEL_9;
    }
  }
  result = (__int64 *)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v4, (__int64)v6, &v9);
LABEL_11:
  if ( *(_DWORD *)(a1 + 8) )
  {
    result = *(__int64 **)a1;
    ++*(_BYTE *)(*(unsigned int *)(a1 + 8) + **(_QWORD **)a1);
  }
  return result;
}
