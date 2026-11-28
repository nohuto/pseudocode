/*
 * XREFs of ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180041140
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v5; // edi
  _QWORD *v7; // rcx
  __int64 result; // rax
  _BYTE *v9; // rbx
  size_t Size; // [rsp+30h] [rbp-40h]
  size_t Sizea; // [rsp+30h] [rbp-40h]
  size_t Sizeb; // [rsp+30h] [rbp-40h]
  size_t Sizec; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  int v16[4]; // [rsp+50h] [rbp-20h] BYREF
  int v17[4]; // [rsp+60h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+20h] BYREF

  v3 = *a3;
  Src = *(_BYTE *)(a1 + 48);
  v14 = (__int64)L"ty";
  v5 = (int)a3;
  v15 = 2LL;
  LODWORD(Size) = 1;
  *(_OWORD *)v16 = v3;
  JsonBuilder::AddValue(a2, (int)v17, 0, (int)v16, (__int64)&v14, 246, Size, &Src);
  if ( *(_BYTE *)(a1 + 89) != 1 )
  {
    Src = *(_BYTE *)(a1 + 89);
    v14 = (__int64)L"tr";
    v15 = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 246, Sizea, &Src);
  }
  v14 = (__int64)L"pv";
  v15 = 2LL;
  LODWORD(Sizea) = 16;
  JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 251, Sizea, (void *)(a1 + 56));
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    v7 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 40) > 7uLL )
      v7 = (_QWORD *)*v7;
    v14 = (__int64)L"n";
    v15 = 1LL;
    result = JsonImplementType<wchar_t *>::AddValue((int)v17, a2, 0, v5, (__int64)&v14, v7);
  }
  else
  {
    v14 = (__int64)L"id";
    v15 = 2LL;
    LODWORD(Sizeb) = 4;
    JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 246, Sizeb, (void *)(a1 + 72));
    v14 = (__int64)L"v";
    v15 = 1LL;
    LODWORD(Sizec) = 4;
    result = JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 246, Sizec, (void *)(a1 + 76));
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v14 = (__int64)L"kw";
    v15 = 2LL;
    LODWORD(Sizeb) = 8;
    result = JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 246, Sizeb, (void *)(a1 + 80));
  }
  v9 = (_BYTE *)(a1 + 88);
  if ( *v9 != 0xFF )
  {
    v14 = (__int64)L"lv";
    v15 = 2LL;
    LODWORD(Sizeb) = 1;
    return JsonBuilder::AddValue(a2, (int)v17, 0, v5, (__int64)&v14, 246, Sizeb, v9);
  }
  return result;
}
