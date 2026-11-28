/*
 * XREFs of ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B0410
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801620E0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SelfDiagProfileDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  _OWORD *result; // rax
  char *v7; // rdi
  char *i; // rbx
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizeb; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t Sizec; // [rsp+38h] [rbp-D0h]
  size_t Sized; // [rsp+38h] [rbp-D0h]
  size_t Sizee; // [rsp+38h] [rbp-D0h]
  size_t Sizef; // [rsp+38h] [rbp-D0h]
  size_t Sizeg; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v23[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v24[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v29; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v30; // [rsp+108h] [rbp+0h] BYREF

  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(a1, a2, (__int128 *)v19);
  v17 = (__int64)L"sdl";
  v18 = 3LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, &v25, 0, (__int64)a3, (char **)&v17, 0xF6u, Size, (char *)(a1 + 64));
  v17 = (__int64)L"sdp";
  v18 = 3LL;
  LODWORD(Sizeb) = 0;
  result = JsonBuilder::AddValue(a2, &v25, 0, (__int64)a3, (char **)&v17, 0xFEu, Sizeb, 0LL);
  v7 = *(char **)(a1 + 80);
  for ( i = *(char **)v7; i != v7; i = *(char **)i )
  {
    v20[0] = (__int64)L"sde";
    LODWORD(Sizea) = 0;
    v20[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v25, (char **)v20, 0xFFu, Sizea, 0LL);
    v21[0] = (__int64)L"pv";
    LODWORD(Sizec) = 16;
    v21[1] = 2LL;
    JsonBuilder::AddValue(a2, &v26, 0, (__int64)&v17, (char **)v21, 0xFBu, Sizec, i + 16);
    v22[0] = (__int64)L"kw";
    v22[1] = 2LL;
    LODWORD(Sized) = 8;
    JsonBuilder::AddValue(a2, &v27, 0, (__int64)&v17, (char **)v22, 0xF6u, Sized, i + 40);
    v23[0] = (__int64)L"akw";
    v23[1] = 3LL;
    LODWORD(Sizee) = 1;
    JsonBuilder::AddValue(a2, &v28, 0, (__int64)&v17, (char **)v23, 0xF9u, Sizee, i + 34);
    v24[0] = (__int64)L"lv";
    v24[1] = 2LL;
    LODWORD(Sizef) = 1;
    JsonBuilder::AddValue(a2, &v29, 0, (__int64)&v17, (char **)v24, 0xF6u, Sizef, i + 33);
    v19[0] = (__int64)L"rd";
    v19[1] = 2LL;
    LODWORD(Sizeg) = 1;
    result = JsonBuilder::AddValue(a2, &v30, 0, (__int64)&v17, (char **)v19, 0xF9u, Sizeg, i + 32);
  }
  return result;
}
