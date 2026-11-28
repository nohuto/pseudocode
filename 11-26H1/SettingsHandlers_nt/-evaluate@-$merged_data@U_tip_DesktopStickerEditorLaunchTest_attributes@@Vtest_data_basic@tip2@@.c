/*
 * XREFs of ?evaluate@?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXXZ @ 0x180129680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>::evaluate(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = *(_QWORD *)(a1 + 256);
  v2 = *(_DWORD *)(result + 56) & 0x200;
  if ( !*(_BYTE *)(result + 152) )
  {
    *(_QWORD *)(result + 160) = 0LL;
    if ( v2 )
    {
      *(_BYTE *)(result + 152) = 1;
      *(_WORD *)(result + 154) = 0x8000;
    }
    else
    {
      *(_BYTE *)(result + 152) = 3;
      *(_WORD *)(result + 154) = 16385;
    }
  }
  return result;
}
