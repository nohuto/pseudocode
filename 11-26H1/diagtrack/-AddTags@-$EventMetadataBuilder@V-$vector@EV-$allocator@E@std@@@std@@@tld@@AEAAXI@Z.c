/*
 * XREFs of ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x18029F3F8
 * Callers:
 *     ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18029EB90 (--$Begin@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

unsigned __int8 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(
        __int64 **a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int i; // eax
  __int64 *v5; // rcx
  char v6; // al
  char *v7; // rdx
  __int64 *v8; // rcx
  unsigned __int8 result; // al
  unsigned __int8 *v10; // rdx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  for ( i = a2 >> 21; (v2 & 0x1FFFFF) != 0; i = v2 >> 21 )
  {
    v5 = *a1;
    v6 = i | 0x80;
    v11 = v6;
    v7 = (char *)v5[1];
    if ( v7 == (char *)v5[2] )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v5, (__int64)v7, &v11);
    }
    else
    {
      *v7 = v6;
      ++v5[1];
    }
    v2 <<= 7;
  }
  v8 = *a1;
  result = i & 0x7F;
  v11 = result;
  v10 = (unsigned __int8 *)v8[1];
  if ( v10 == (unsigned __int8 *)v8[2] )
    return (unsigned __int8)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                              v8,
                              (__int64)v10,
                              &v11);
  *v10 = result;
  ++v8[1];
  return result;
}
