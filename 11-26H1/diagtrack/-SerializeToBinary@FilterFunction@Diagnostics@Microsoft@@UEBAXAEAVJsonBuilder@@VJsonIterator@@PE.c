/*
 * XREFs of ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8680
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterFunction::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  char *v8; // rcx
  char *v9; // rcx
  _OWORD *result; // rax
  __int64 *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rcx
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizec; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  int v21[4]; // [rsp+60h] [rbp-20h] BYREF
  int v22[4]; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  Src = *(_DWORD *)(a1 + 40);
  v18 = (__int64)L"ty";
  v19 = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, v22, 0, a3, (char **)&v18, 0xF6u, Size, (char *)&Src);
  Src = *(_DWORD *)(a1 + 288);
  v18 = (__int64)L"vty";
  v19 = 3LL;
  LODWORD(Sizec) = 4;
  JsonBuilder::AddValue(a2, v22, 0, a3, (char **)&v18, 0xF6u, Sizec, (char *)&Src);
  v8 = (char *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 248) > 7uLL )
    v8 = *(char **)v8;
  v18 = (__int64)L"kn";
  v19 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v22, (char **)a2, 0, a3, (char **)&v18, v8);
  v9 = (char *)(a1 + 256);
  if ( *(_QWORD *)(a1 + 280) > 7uLL )
    v9 = *(char **)v9;
  v18 = (__int64)L"vn";
  v19 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v22, (char **)a2, 0, a3, (char **)&v18, v9);
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v18 = (__int64)L"nds";
    v19 = 3LL;
    LODWORD(Sizea) = 0;
    result = JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xFEu, Sizea, 0LL);
    v11 = *(__int64 **)(a1 + 24);
    v12 = *(__int64 **)(a1 + 16);
    if ( v12 != v11 )
    {
      v19 = 0LL;
      v18 = (__int64)&::Src;
      do
      {
        LODWORD(Sizeb) = 0;
        JsonBuilder::AddValue(a2, v21, 0, (__int64)&v20, (char **)&v18, 0xFFu, Sizeb, 0LL);
        v13 = *v12;
        *(_OWORD *)v22 = *(_OWORD *)v21;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v13 + 56LL))(
                             v13,
                             a2,
                             v22,
                             a4);
        v12 += 2;
      }
      while ( v12 != v11 );
    }
  }
  return result;
}
