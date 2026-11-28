/*
 * XREFs of ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x1801248C4
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180109540 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeUserIdsToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rdi
  __int64 v11[2]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v12[4]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v13; // [rsp+78h] [rbp+27h] BYREF
  __int128 v14; // [rsp+88h] [rbp+37h] BYREF
  unsigned int Src; // [rsp+C8h] [rbp+77h] BYREF

  v11[0] = (__int64)L"uids";
  v11[1] = 4LL;
  JsonBuilder::AddValue(a2, &v13, 0, a3, (char **)v11, 0xFEu, 0, 0LL);
  v5 = 0;
  Src = 0;
  result = 0LL;
  do
  {
    v7 = 2 * result;
    v8 = *(_QWORD *)(a1 + 8 * v7 + 448);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v5 = Src;
    }
    v9 = *(_QWORD *)(a1 + 8 * v7 + 440);
    v12[2] = v9;
    v10 = *(std::_Ref_count_base **)(a1 + 8 * v7 + 448);
    v12[3] = (__int64)v10;
    if ( v9 && *(_QWORD *)(v9 + 16) )
    {
      v12[0] = (__int64)&LocaleName;
      v12[1] = 0LL;
      JsonBuilder::AddValue(a2, &v14, 0, (__int64)&v13, (char **)v12, 0xF6u, 4u, (char *)&Src);
      v5 = Src;
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    Src = ++v5;
    result = v5;
  }
  while ( v5 < 5 );
  return result;
}
