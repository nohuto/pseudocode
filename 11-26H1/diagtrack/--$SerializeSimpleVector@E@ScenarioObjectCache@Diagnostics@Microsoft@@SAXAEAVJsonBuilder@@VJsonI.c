/*
 * XREFs of ??$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18014D7F4
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned char>(
        JsonBuilder *this,
        __int64 a2,
        __m128i *a3,
        unsigned __int64 *a4)
{
  __m128i v4; // xmm0
  __int64 result; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r12
  __int64 v10; // r15
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  unsigned int v13; // ebp
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  _BYTE *v16; // r8
  __int64 v17; // rcx
  signed __int64 v18; // r8
  size_t v19; // [rsp+30h] [rbp-58h]
  char *v20[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+50h] [rbp-38h] BYREF

  v4 = *a3;
  LODWORD(v19) = 0;
  v20[0] = (char *)a3->m128i_i64[0];
  v20[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  result = (__int64)JsonBuilder::AddValue((signed __int64 *)this, &v21, 0, a2, v20, 0xFEu, v19, 0LL);
  v8 = *a4;
  v9 = a4[1];
  if ( *a4 != v9 )
  {
    v10 = DWORD2(v21);
    do
    {
      if ( (JsonBuilder *)v21 != this )
        __int2c();
      JsonBuilder::EnsureRootExists((int **)this);
      v11 = *(_QWORD *)this;
      if ( *(_BYTE *)(*(_QWORD *)this + 4 * v10 + 7) < 0xFEu )
        __int2c();
      v12 = *((unsigned int *)this + 2);
      v13 = v12 + 4;
      if ( (int)v12 + 4 < (unsigned int)v12 )
        std::_Xlength_error("JsonBuilder - too much data");
      if ( *((_DWORD *)this + 3) < v13 )
        JsonInternal::PodVector<unsigned int>::GrowTo((__int64)this, v13);
      *((_DWORD *)this + 2) = v13;
      v14 = *(_QWORD *)this;
      *(_DWORD *)(v14 + 4 * v12 + 4) &= 0xFF000000;
      *(_BYTE *)(v14 + 4 * v12 + 7) = -10;
      *(_DWORD *)(v14 + 4 * v12) = 0;
      v15 = *(_QWORD *)this;
      *(_DWORD *)(v14 + 4 * v12 + 8) = 1;
      if ( v8 )
      {
        v16 = (_BYTE *)v8;
        if ( v11 != v15 && v11 < v8 && v8 < v11 + 4 * v12 )
          v16 = (_BYTE *)(v8 + v15 - v11);
        *(_BYTE *)(*(_QWORD *)this + 4LL * (unsigned int)(v12 + 3)) = *v16;
      }
      ++v8;
      v17 = *(unsigned int *)(*(_QWORD *)this + 4 * v10 + 8);
      *(_DWORD *)(*(_QWORD *)this + 4 * v10 + 8) = v12;
      v18 = *(_QWORD *)this;
      result = *(unsigned int *)(*(_QWORD *)this + 4 * v17);
      *(_DWORD *)(v18 + 4 * v12) = result;
      *(_DWORD *)(v18 + 4 * v17) = v12;
    }
    while ( v8 != v9 );
  }
  return result;
}
