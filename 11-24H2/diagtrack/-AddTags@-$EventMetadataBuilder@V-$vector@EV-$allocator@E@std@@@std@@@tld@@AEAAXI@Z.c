/*
 * XREFs of ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x18025E6A0
 * Callers:
 *     ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18025DE40 (--$Begin@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180125C08 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

unsigned __int8 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(__int64 *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int i; // eax
  __int64 v5; // rcx
  char v6; // al
  char *v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 result; // al
  unsigned __int8 *v10; // rdx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  for ( i = a2 >> 21; (v2 & 0x1FFFFF) != 0; i = v2 >> 21 )
  {
    v5 = *a1;
    v6 = i | 0x80;
    v11 = v6;
    v7 = *(char **)(v5 + 8);
    if ( v7 == *(char **)(v5 + 16) )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v5, v7, &v11);
    }
    else
    {
      *v7 = v6;
      ++*(_QWORD *)(v5 + 8);
    }
    v2 <<= 7;
  }
  v8 = *a1;
  result = i & 0x7F;
  v11 = result;
  v10 = *(unsigned __int8 **)(v8 + 8);
  if ( v10 == *(unsigned __int8 **)(v8 + 16) )
    return (unsigned __int8)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                              (const void **)v8,
                              v10,
                              &v11);
  *v10 = result;
  ++*(_QWORD *)(v8 + 8);
  return result;
}
