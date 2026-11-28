/*
 * XREFs of ?evaluate@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXXZ @ 0x180143650
 * Callers:
 *     <none>
 * Callees:
 *     ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ @ 0x180141AC4 (-TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>::evaluate(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 256;
  if ( !*(_BYTE *)(a1 + 272) )
    TipTests::_tip_ShowStoreSACDialogTest::TIP_FailWithReason((TipTests::_tip_ShowStoreSACDialogTest *)(a1 + 256));
  result = *(_QWORD *)(v1 + 8);
  if ( (*(_DWORD *)(result + 56) & 0x200) != 0 )
  {
    if ( *(_BYTE *)(result + 152) )
      return result;
    *(_BYTE *)(result + 152) = 1;
    *(_WORD *)(result + 154) = 0x8000;
  }
  else
  {
    if ( *(_BYTE *)(result + 152) )
      return result;
    *(_BYTE *)(result + 152) = 3;
    *(_WORD *)(result + 154) = 16385;
  }
  *(_QWORD *)(result + 160) = 0LL;
  return result;
}
