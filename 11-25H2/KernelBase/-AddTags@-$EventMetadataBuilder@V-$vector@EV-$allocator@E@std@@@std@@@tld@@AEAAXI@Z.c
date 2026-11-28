/*
 * XREFs of ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x18011E878
 * Callers:
 *     ??$Begin@D@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBDI@Z @ 0x18011E7E4 (--$Begin@D@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBDI@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x18011EDE0 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(__int64 *a1, int a2)
{
  __int64 v2; // rcx
  _BYTE *v3; // rdx
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  LOBYTE(v5) = 0;
  v3 = *(_BYTE **)(v2 + 8);
  if ( v3 == *(_BYTE **)(v2 + 16) )
    return std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v2, v3, &v5);
  *v3 = 0;
  ++*(_QWORD *)(v2 + 8);
  return result;
}
