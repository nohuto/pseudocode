/*
 * XREFs of ?SerializeToBinary@IFilterNode@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A48F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  int v15[4]; // [rsp+60h] [rbp-20h] BYREF
  int v16[4]; // [rsp+70h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+20h] BYREF

  v17 = *(_DWORD *)(a1 + 40);
  v12 = (__int64)L"ty";
  v13 = 2LL;
  JsonBuilder::AddValue(a2, v16, 0, a3, (char **)&v12, 0xF6u, 4u, (char *)&v17);
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v12 = (__int64)L"nds";
    v13 = 3LL;
    result = JsonBuilder::AddValue(a2, &v14, 0, a3, (char **)&v12, 0xFEu, 0, 0LL);
    v9 = *(__int64 **)(a1 + 24);
    v10 = *(__int64 **)(a1 + 16);
    if ( v10 != v9 )
    {
      v13 = 0LL;
      v12 = (__int64)&LocaleName;
      do
      {
        JsonBuilder::AddValue(a2, v15, 0, (__int64)&v14, (char **)&v12, 0xFFu, 0, 0LL);
        v11 = *v10;
        *(_OWORD *)v16 = *(_OWORD *)v15;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v11 + 56LL))(
                             v11,
                             a2,
                             v16,
                             a4);
        v10 += 2;
      }
      while ( v10 != v9 );
    }
  }
  return result;
}
