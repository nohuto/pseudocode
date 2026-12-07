/*
 * XREFs of ?GetShadowMargins@CWindowBorder@@QEAA?AU_MARGINS@@XZ
 * Callers:
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 */

struct _MARGINS *__fastcall CWindowBorder::GetShadowMargins(CWindowBorder *this, struct _MARGINS *__return_ptr retstr)
{
  float v3; // xmm0_4
  float v4; // xmm4_4
  float v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0.0;
  v7 = 0;
  *retstr = 0LL;
  CWindowBorder::GetShadowParameters(*((_DWORD *)this + 70), *((_DWORD *)this + 69), &v6, (float *)&v7, &v9, &v8);
  v3 = v6 + 0.5;
  v4 = (float)(v6 * 1.5) + 0.5;
  retstr->cyTopHeight = (int)(float)((float)(v6 * 0.5) + 0.5);
  retstr->cxLeftWidth = (int)v3;
  retstr->cxRightWidth = (int)v3;
  retstr->cyBottomHeight = (int)v4;
  return retstr;
}
