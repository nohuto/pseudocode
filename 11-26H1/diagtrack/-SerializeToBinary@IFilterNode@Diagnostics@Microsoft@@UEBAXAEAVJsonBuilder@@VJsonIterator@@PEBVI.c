/*
 * XREFs of ?SerializeToBinary@IFilterNode@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IFilterNode::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *result; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rcx
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  int v18[4]; // [rsp+60h] [rbp-20h] BYREF
  int v19[4]; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  Src = *(_DWORD *)(a1 + 40);
  v15 = (__int64)L"ty";
  v16 = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, v19, 0, a3, (char **)&v15, 0xF6u, Size, (char *)&Src);
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v15 = (__int64)L"nds";
    v16 = 3LL;
    LODWORD(Sizea) = 0;
    result = JsonBuilder::AddValue(a2, &v17, 0, a3, (char **)&v15, 0xFEu, Sizea, 0LL);
    v9 = *(__int64 **)(a1 + 24);
    v10 = *(__int64 **)(a1 + 16);
    if ( v10 != v9 )
    {
      v16 = 0LL;
      v15 = (__int64)&::Src;
      do
      {
        LODWORD(Sizeb) = 0;
        JsonBuilder::AddValue(a2, v18, 0, (__int64)&v17, (char **)&v15, 0xFFu, Sizeb, 0LL);
        v11 = *v10;
        *(_OWORD *)v19 = *(_OWORD *)v18;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v11 + 56LL))(
                             v11,
                             a2,
                             v19,
                             a4);
        v10 += 2;
      }
      while ( v10 != v9 );
    }
  }
  return result;
}
