/*
 * XREFs of ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18019C970
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::TransitionDef::SerializeToBinary(__int64 a1, char **a2, __int64 a3)
{
  char *v5; // rcx
  __int64 v7; // r15
  __int64 v8; // r14
  __int16 *v9; // r15
  char *v10; // r14
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int8 result; // al
  size_t Size; // [rsp+38h] [rbp-69h]
  size_t Sizeb; // [rsp+38h] [rbp-69h]
  size_t Sizec; // [rsp+38h] [rbp-69h]
  size_t Sizea; // [rsp+38h] [rbp-69h]
  size_t Sized; // [rsp+38h] [rbp-69h]
  size_t Sizee; // [rsp+38h] [rbp-69h]
  size_t Sizef; // [rsp+38h] [rbp-69h]
  size_t Sizeg; // [rsp+38h] [rbp-69h]
  size_t Sizeh; // [rsp+38h] [rbp-69h]
  size_t Sizei; // [rsp+38h] [rbp-69h]
  size_t Sizej; // [rsp+38h] [rbp-69h]
  __int64 v25; // [rsp+48h] [rbp-59h] BYREF
  __int64 v26; // [rsp+50h] [rbp-51h]
  __int64 v27[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v28[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v29; // [rsp+78h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-21h]
  __int64 v31; // [rsp+88h] [rbp-19h] BYREF
  __int64 v32; // [rsp+90h] [rbp-11h]
  __int128 v33; // [rsp+98h] [rbp-9h] BYREF
  __int128 v34; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v35; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v36; // [rsp+C8h] [rbp+27h] BYREF
  __int16 Src; // [rsp+108h] [rbp+67h] BYREF

  v5 = (char *)(a1 + 16);
  if ( *((_QWORD *)v5 + 3) > 7uLL )
    v5 = *(char **)v5;
  v27[0] = (__int64)L"tn";
  v27[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v33, a2, 0, a3, (char **)v27, v5);
  v27[0] = (__int64)L"e";
  v27[1] = 1LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, v28, 0, a3, (char **)v27, 0xFFu, Size, 0LL);
  Src = *(_WORD *)(a1 + 56);
  v27[0] = (__int64)L"ty";
  v27[1] = 2LL;
  LODWORD(Sizeb) = 2;
  JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, (__int64)v28, (char **)v27, 0xF6u, Sizeb, (char *)&Src);
  v27[0] = (__int64)L"h";
  v27[1] = 1LL;
  LODWORD(Sizec) = 8;
  JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, (__int64)v28, (char **)v27, 0xF6u, Sizec, (char *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)(a1 + 80) )
  {
    v28[0] = (__int64)L"fs";
    v28[1] = 2LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, a3, (char **)v28, 0xFEu, Sizea, 0LL);
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 != v7 )
    {
      v28[1] = 0LL;
      v28[0] = (__int64)&::Src;
      v30 = 3LL;
      v32 = 2LL;
      v26 = 1LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v27, 0, (__int64)&v33, (char **)v28, 0xFFu, Sizea, 0LL);
        v29 = (__int64)L"str";
        LODWORD(Sized) = 1;
        JsonBuilder::AddValue((signed __int64 *)a2, &v36, 0, (__int64)v27, (char **)&v29, 0xF9u, Sized, (char *)v8);
        Src = *(_WORD *)(v8 + 8);
        v31 = (__int64)L"ty";
        LODWORD(Sizee) = 2;
        JsonBuilder::AddValue((signed __int64 *)a2, &v35, 0, (__int64)v27, (char **)&v31, 0xF6u, Sizee, (char *)&Src);
        v25 = (__int64)L"h";
        LODWORD(Sizef) = 8;
        JsonBuilder::AddValue(
          (signed __int64 *)a2,
          &v34,
          0,
          (__int64)v27,
          (char **)&v25,
          0xF6u,
          Sizef,
          (char *)(v8 + 16));
        v8 += 24LL;
      }
      while ( v8 != v7 );
    }
  }
  if ( *(_QWORD *)(a1 + 96) != *(_QWORD *)(a1 + 104) )
  {
    v25 = (__int64)L"te";
    v26 = 2LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, a3, (char **)&v25, 0xFEu, Sizea, 0LL);
    v9 = *(__int16 **)(a1 + 104);
    v10 = *(char **)(a1 + 96);
    if ( v10 != (char *)v9 )
    {
      v26 = 0LL;
      v25 = (__int64)&::Src;
      v32 = 2LL;
      v30 = 1LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v28, 0, (__int64)&v33, (char **)&v25, 0xFFu, Sizea, 0LL);
        Src = *(_WORD *)v10;
        v31 = (__int64)L"ty";
        LODWORD(Sizeg) = 2;
        JsonBuilder::AddValue((signed __int64 *)a2, &v34, 0, (__int64)v28, (char **)&v31, 0xF6u, Sizeg, (char *)&Src);
        v29 = (__int64)L"h";
        LODWORD(Sizeh) = 8;
        JsonBuilder::AddValue((signed __int64 *)a2, &v35, 0, (__int64)v28, (char **)&v29, 0xF6u, Sizeh, v10 + 8);
        v10 += 16;
      }
      while ( v10 != (char *)v9 );
    }
  }
  if ( *(_BYTE *)(a1 + 120) != 0xFD )
  {
    v25 = (__int64)L"ta";
    v26 = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a2, &v34, 0, a3, (char **)&v25, 0xF6u, Sizea, (char *)(a1 + 120));
  }
  if ( *(_QWORD *)(a1 + 128) != *(_QWORD *)(a1 + 136) )
  {
    v25 = (__int64)L"tf";
    v26 = 2LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, a3, (char **)&v25, 0xFEu, Sizea, 0LL);
    v11 = *(_QWORD *)(a1 + 136);
    v12 = *(_QWORD *)(a1 + 128);
    if ( v12 != v11 )
    {
      v26 = 0LL;
      v25 = (__int64)&::Src;
      v32 = 2LL;
      v30 = 2LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v27, 0, (__int64)&v33, (char **)&v25, 0xFFu, Sizea, 0LL);
        *(_OWORD *)v28 = *(_OWORD *)v27;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(
          (signed __int64 *)a2,
          (__int64)v28,
          (__int64 *)v12);
        v31 = (__int64)L"bi";
        LODWORD(Sizei) = 1;
        JsonBuilder::AddValue(
          (signed __int64 *)a2,
          &v34,
          0,
          (__int64)v27,
          (char **)&v31,
          0xF6u,
          Sizei,
          (char *)(v12 + 24));
        LOBYTE(Src) = *(_BYTE *)(v12 + 25);
        v29 = (__int64)L"cr";
        LODWORD(Sizej) = 1;
        JsonBuilder::AddValue((signed __int64 *)a2, &v35, 0, (__int64)v27, (char **)&v29, 0xF6u, Sizej, (char *)&Src);
        v12 += 32LL;
      }
      while ( v12 != v11 );
    }
  }
  if ( *(_BYTE *)(a1 + 152) != 1 )
  {
    v25 = (__int64)L"ut";
    v26 = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a2, &v34, 0, a3, (char **)&v25, 0xF9u, Sizea, (char *)(a1 + 152));
  }
  result = *(_BYTE *)(a1 + 153);
  if ( result )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 153);
    v25 = (__int64)L"src";
    v26 = 3LL;
    LODWORD(Sizea) = 1;
    return (unsigned __int8)JsonBuilder::AddValue(
                              (signed __int64 *)a2,
                              &v34,
                              0,
                              a3,
                              (char **)&v25,
                              0xF6u,
                              Sizea,
                              (char *)&Src);
  }
  return result;
}
