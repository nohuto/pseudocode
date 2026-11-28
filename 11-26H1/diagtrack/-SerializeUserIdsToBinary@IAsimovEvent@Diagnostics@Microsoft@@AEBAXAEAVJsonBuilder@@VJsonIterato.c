/*
 * XREFs of ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180168AE0
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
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
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  __int128 v18; // [rsp+70h] [rbp-10h] BYREF
  unsigned int Src; // [rsp+B0h] [rbp+30h] BYREF

  v13 = (__int64)L"uids";
  v14 = 4LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a2, &v17, 0, a3, (char **)&v13, 0xFEu, Size, 0LL);
  v5 = 0;
  Src = 0;
  result = 0LL;
  do
  {
    v7 = 2 * result;
    v8 = *(_QWORD *)(a1 + 8 * v7 + 448);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v9 = *(_QWORD *)(a1 + 8 * v7 + 440);
    v15 = v9;
    v10 = *(std::_Ref_count_base **)(a1 + 8 * v7 + 448);
    v16 = v10;
    if ( v9 && *(_QWORD *)(v9 + 16) )
    {
      v13 = (__int64)&::Src;
      v14 = 0LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v18, 0, (__int64)&v17, (char **)&v13, 0xF6u, Sizea, (char *)&Src);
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
