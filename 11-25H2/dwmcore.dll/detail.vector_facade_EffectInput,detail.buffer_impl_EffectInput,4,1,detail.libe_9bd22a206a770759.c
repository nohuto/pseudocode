/*
 * XREFs of ?clear@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??1?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 */

void __fastcall detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::clear(
        __int64 a1)
{
  CDrawListBitmap *v1; // rbx
  __int64 v3; // rsi
  CDrawListBitmap *v4; // rbp

  v1 = *(CDrawListBitmap **)a1;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4) )
  {
    v3 = 16 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
    v4 = (CDrawListBitmap *)((char *)v1 + v3);
    while ( v1 != v4 )
    {
      CDrawListBitmap::~CDrawListBitmap(v1);
      v1 = (CDrawListBitmap *)((char *)v1 + 112);
    }
    *(_QWORD *)(a1 + 8) -= v3;
  }
}
