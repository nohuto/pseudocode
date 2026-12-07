/*
 * XREFs of _lambda_790d0b26c8afdaa1661ebdb4712c17c5_::operator()
 * Callers:
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 * Callees:
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()
 */

bool __fastcall lambda_790d0b26c8afdaa1661ebdb4712c17c5_::operator()(
        __int64 a1,
        signed int *a2,
        signed int *a3,
        int *a4)
{
  __int64 v6; // rdx
  _DWORD *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx
  _DWORD *v10; // r11
  signed int *v11; // rbx
  signed int *v12; // rdi
  bool result; // al
  __int64 v14; // rcx
  _DWORD *v15; // r8
  _DWORD *v16; // r11
  int v17; // r9d
  __int64 v18; // rcx
  _DWORD *v19; // r11
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = a1;
  lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()(a1, a2, a3, *a4, a4[2]);
  v7 = (_DWORD *)(v6 + 4);
  lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()(v9, (signed int *)(v6 + 4), (signed int *)(v8 + 4), a4[1], a4[3]);
  v11 = v10 + 2;
  v12 = v10 + 3;
  result = TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsWellOrdered(v10);
  if ( !result
    || (v17 = *a4,
        LODWORD(v20) = *v11 + *a3 - *v16,
        HIDWORD(v20) = *v12 + *v15 - *v7,
        lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()(v14, v11, (signed int *)&v20, v17, a4[2]),
        lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()(v18, v12, (signed int *)&v20 + 1, a4[1], a4[3]),
        !(result = TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsWellOrdered(v19))) )
  {
    *v12 = 0;
    *v11 = 0;
    *v7 = 0;
    *v16 = 0;
  }
  return result;
}
