/*
 * XREFs of ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToJson(char *a1, signed __int64 *a2, __int64 a3)
{
  char *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-48h]
  size_t Sizeb; // [rsp+30h] [rbp-48h]
  size_t Sizec; // [rsp+30h] [rbp-48h]
  size_t Sized; // [rsp+30h] [rbp-48h]
  size_t Sizee; // [rsp+30h] [rbp-48h]
  size_t Sizef; // [rsp+30h] [rbp-48h]
  size_t Sizea; // [rsp+30h] [rbp-48h]
  size_t Sizeg; // [rsp+30h] [rbp-48h]
  int v16[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int Src; // [rsp+98h] [rbp+20h] BYREF

  *(_QWORD *)v16 = &::Src;
  *(_QWORD *)&v16[2] = 0LL;
  LODWORD(Size) = 0;
  try
  {
    JsonBuilder::AddValue(a2, v17, 0, a3, (char **)v16, 0xFFu, Size, 0LL);
    *(_OWORD *)v16 = *(_OWORD *)v17;
    LOBYTE(Src) = 0;
    v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    v17[1] = 4LL;
    LODWORD(Sizeb) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizeb, (char *)&Src);
    LOBYTE(Src) = a1[89];
    v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
    v17[1] = 7LL;
    LODWORD(Sizec) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizec, (char *)&Src);
    v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
    v17[1] = 10LL;
    LODWORD(Sized) = 16;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xFBu, Sized, a1 + 56);
    v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    v17[1] = 8LL;
    LODWORD(Sizee) = 8;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizee, a1 + 80);
    v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    v17[1] = 5LL;
    LODWORD(Sizef) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizef, a1 + 88);
    if ( a1[89] )
    {
      v5 = a1 + 16;
      if ( *((_QWORD *)v5 + 3) > 7uLL )
        v5 = *(char **)v5;
      v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
      v17[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v5);
    }
    else
    {
      v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      v17[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizea, a1 + 72);
      v17[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      v17[1] = 3LL;
      LODWORD(Sizeg) = 4;
      JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizeg, a1 + 76);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x203,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v6);
  }
  return result;
}
