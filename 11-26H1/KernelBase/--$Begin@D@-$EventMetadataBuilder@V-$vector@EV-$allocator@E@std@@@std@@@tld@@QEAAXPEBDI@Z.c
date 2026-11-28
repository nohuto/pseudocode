/*
 * XREFs of ??$Begin@D@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBDI@Z @ 0x1801225A4
 * Callers:
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z @ 0x1801224F8 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z.c)
 * Callees:
 *     ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x180122638 (-AddTags@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXI@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1801227D4 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::Begin<char>(__int64 **a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  __int64 v6; // rcx
  __int64 *v7; // rcx
  _BYTE *v8; // rdx
  __int64 *v9; // rcx
  _BYTE *v10; // rdx
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  v3 = *a1;
  v6 = **a1;
  if ( v6 != v3[1] )
    v3[1] = v6;
  v7 = *a1;
  LOBYTE(v12) = 0;
  v8 = (_BYTE *)v7[1];
  if ( v8 == (_BYTE *)v7[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v7, v8, &v12);
  }
  else
  {
    *v8 = 0;
    ++v7[1];
  }
  v9 = *a1;
  LOBYTE(v12) = 0;
  v10 = (_BYTE *)v9[1];
  if ( v10 == (_BYTE *)v9[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v9, v10, &v12);
  }
  else
  {
    *v10 = 0;
    ++v9[1];
  }
  tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(a1);
  return tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(a1, a2);
}
