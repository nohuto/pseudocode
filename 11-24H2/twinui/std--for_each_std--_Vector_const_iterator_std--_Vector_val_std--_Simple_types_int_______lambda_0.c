/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x180246474
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180248388 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUtagINPUT@@@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@AEAAPEAUtagINPUT@@QEAU2@AEBU2@@Z @ 0x180246270 (--$_Emplace_reallocate@AEBUtagINPUT@@@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@AE.c)
 */

__int64 *__fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        __int64 *a1,
        __int16 *a2,
        __int16 *a3,
        __int64 a4)
{
  __int16 *i; // rsi
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v10; // xmm0_8
  __int64 *result; // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  for ( i = a2; i != a3; i += 2 )
  {
    v8 = *(_QWORD *)(a4 + 8);
    v13 = 0LL;
    v9 = *i;
    memset(v12, 0, sizeof(v12));
    HIDWORD(v12[0]) = 0;
    LODWORD(v12[0]) = 1;
    WORD4(v12[0]) = v9;
    if ( v8 == *(_QWORD *)(a4 + 16) )
    {
      std::vector<tagINPUT>::_Emplace_reallocate<tagINPUT const &>(a4, (_BYTE *)v8, (__int64)v12);
    }
    else
    {
      *(_OWORD *)v8 = v12[0];
      v10 = v13;
      *(_OWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 32) = v10;
      *(_QWORD *)(a4 + 8) += 40LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
