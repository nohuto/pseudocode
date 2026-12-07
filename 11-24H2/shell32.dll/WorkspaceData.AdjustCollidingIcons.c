/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        float a2,
        float a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  int v10; // ebx
  __int64 v11; // rdx
  int v13; // r14d
  float v14; // xmm8_4
  float v15; // xmm2_4
  float v16; // xmm11_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm9_4
  float v20; // xmm10_4
  _BYTE *v21; // r11
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]

  *a6 = 0;
  a7 = 0;
  v10 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v10 < 0 )
  {
    v11 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( a7 )
  {
    v13 = 1;
    v14 = fmaxf((float)*(int *)(a1 + 24) - 2.0, (float)*(int *)(a1 + 28) - 2.0);
LABEL_6:
    v15 = (float)v13;
    if ( v14 > (float)v13 )
    {
      v16 = fmaxf(0.0, a2 - v15);
      v17 = fmaxf(0.0, a3 - v15);
      v18 = v16;
      v19 = fminf((float)*(int *)(a1 + 24) - 2.0, v15 + a2);
      v20 = fminf((float)*(int *)(a1 + 28) - 2.0, v15 + a3);
      while ( v19 > v18 )
      {
        v10 = WorkspaceData::CollidesWithAnyIcon(a1, v18, v17, &a7);
        if ( v10 < 0 )
        {
          v11 = 674LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v18;
LABEL_26:
          *a5 = v17;
          goto LABEL_22;
        }
        v10 = WorkspaceData::CollidesWithAnyIcon(a1, v18, v20, &a7);
        if ( v10 < 0 )
        {
          v11 = 682LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v18;
          *a5 = v20;
LABEL_22:
          *v21 = 1;
          return 0LL;
        }
        v18 = v18 + 1.0;
      }
      while ( 1 )
      {
        if ( v20 <= v17 )
        {
          ++v13;
          goto LABEL_6;
        }
        v10 = WorkspaceData::CollidesWithAnyIcon(a1, v16, v17, &a7);
        if ( v10 < 0 )
        {
          break;
        }
        if ( !a7 )
        {
          *a4 = v16;
          goto LABEL_26;
        }
        v10 = WorkspaceData::CollidesWithAnyIcon(a1, v19, v17, &a7);
        if ( v10 < 0 )
        {
          v11 = 703LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v19;
          goto LABEL_26;
        }
        v17 = v17 + 1.0;
      }
      v11 = 695LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
