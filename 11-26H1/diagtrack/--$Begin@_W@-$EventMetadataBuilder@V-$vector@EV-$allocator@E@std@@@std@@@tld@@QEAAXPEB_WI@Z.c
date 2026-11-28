/*
 * XREFs of ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18029EB90
 * Callers:
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x18029F1D8 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x18029F3F8 (-AddTags@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXI@Z.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::Begin<wchar_t>(
        __int64 **a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rcx
  __int64 *v8; // rcx
  _BYTE *v9; // rdx
  __int64 *v10; // rcx
  _BYTE *v11; // rdx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = **a1;
  if ( v7 != v3[1] )
    v3[1] = v7;
  v8 = *a1;
  v13 = 0;
  v9 = (_BYTE *)v8[1];
  if ( v9 == (_BYTE *)v8[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v8, (__int64)v9, &v13);
  }
  else
  {
    *v9 = 0;
    ++v8[1];
  }
  v10 = *a1;
  v13 = 0;
  v11 = (_BYTE *)v10[1];
  if ( v11 == (_BYTE *)v10[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v10, (__int64)v11, &v13);
  }
  else
  {
    *v11 = 0;
    ++v10[1];
  }
  tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(a1, a3);
  return tld::PushBackAsUtf8<std::vector<unsigned char>>(*a1, a2);
}
