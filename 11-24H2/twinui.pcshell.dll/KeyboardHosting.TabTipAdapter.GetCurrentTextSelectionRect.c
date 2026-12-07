/*
 * XREFs of ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?GetCurrentTextSelectionRect@TouchKeyboardExperienceManager2@@UEAAJPEAUtagRECT@@@Z
 *     ?GetCurrentTextSelectionRect@TouchKeyboardExperienceManager@@UEAAJPEAUtagRECT@@@Z
 *     ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
        KeyboardHosting::TabTipAdapter *this,
        struct tagRECT *a2)
{
  bool IsRectNull; // al
  __int64 v3; // r8
  float *v4; // rcx
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  _DWORD *v9; // rdx

  IsRectNull = KeyboardHosting::IsRectNull(
                 (KeyboardHosting::TabTipAdapter *)((char *)this + 912),
                 (const struct Windows::Foundation::Rect *)a2);
  v4 = (float *)(v3 + 16 * (!IsRectNull + 56LL));
  v5 = *v4;
  v6 = v4[1];
  v7 = v4[2];
  v8 = v4[3];
  *v9 = (int)*v4;
  v9[1] = (int)v6;
  v9[2] = (int)(float)(v5 + v7);
  v9[3] = (int)(float)(v6 + v8);
  return 0LL;
}
