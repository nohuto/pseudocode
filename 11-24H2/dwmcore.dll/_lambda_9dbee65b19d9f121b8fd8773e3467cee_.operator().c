/*
 * XREFs of _lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_cba6930843f7be0e828d9b0c2e91680e___
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_9dbee65b19d9f121b8fd8773e3467cee___
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

char __fastcall lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()(const struct D2D_RECT_F **a1, FLOAT *a2)
{
  float v2; // xmm3_4
  float v3; // xmm6_4
  float v4; // xmm8_4
  const struct D2D_RECT_F *v5; // r8
  float v6; // xmm2_4
  float v7; // xmm1_4
  FLOAT *v8; // rdx
  bool v9; // r10
  __int64 v10; // r11
  float v11; // xmm4_4
  float *v12; // r8
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  float *v16; // r8
  float v17; // xmm5_4
  const struct D2D_RECT_F *v18; // rcx
  char v19; // r9
  float *v20; // rdx
  float v21; // xmm4_4
  struct D2D_RECT_F v23; // [rsp+20h] [rbp-50h] BYREF

  v2 = a2[3];
  v3 = a2[4];
  v4 = a2[5];
  v5 = *a1;
  v6 = v3 + a2[2];
  v23.left = a2[2];
  v7 = v4 + v2;
  v23.top = v2;
  v23.right = v6;
  v23.bottom = v4 + v2;
  v9 = IsEmpty(v5);
  if ( !v9 && !IsEmpty(&v23) && v12[2] > v11 && v6 > *v12 && v12[3] > v2 && v7 > v12[1] )
  {
    return 1;
  }
  v13 = v8[1];
  v14 = v4 + v13;
  v23.left = *v8;
  v15 = v3 + v23.left;
  v23.top = v13;
  v23.bottom = v14;
  v23.right = v15;
  if ( !v9 && !IsEmpty(&v23) && v16[2] > v17 && v15 > *v16 && v16[3] > v13 && v14 > v16[1] )
  {
    return 1;
  }
  v18 = *(const struct D2D_RECT_F **)(v10 + 24);
  v23.left = v11;
  v23.top = v2;
  v23.right = v6;
  v23.bottom = v7;
  if ( !IsEmpty(v18) && !IsEmpty(&v23) && v20[2] > v21 && v6 > *v20 && v20[3] > v2 && v7 > v20[1] )
  {
    return 1;
  }
  return v19;
}
