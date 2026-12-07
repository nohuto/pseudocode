/*
 * XREFs of ?UpdateIconPosition@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXAEBU0Foundation@Windows@5@@Z
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 * Callees:
 *     ?GetMidpoint@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAA?AUtagPOINT@@UtagRECT@@UtagSIZE@@H@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?WFRectToDpiScaledMarginRect@@YA?AUtagRECT@@URect@Foundation@Windows@winrt@@@Z
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::UpdateIconPosition(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this)
{
  _DWORD *v2; // rax
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v3; // rcx
  bool v4; // zf
  __int64 v5; // rbx
  const struct tagPOINT *Midpoint; // rax
  __int64 v7; // rbx
  const struct tagPOINT *v8; // rax
  struct tagSIZE v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-10h] BYREF
  struct tagRECT v11; // [rsp+60h] [rbp+10h] BYREF

  *(_OWORD *)&v9[0].cx = *(_OWORD *)((char *)this + 92);
  v2 = WFRectToDpiScaledMarginRect(v10, (__int64)v9);
  v4 = *((_QWORD *)this + 7) == 0LL;
  *(_OWORD *)&v9[0].cx = *(_OWORD *)v2;
  if ( !v4 )
  {
    v5 = *((_QWORD *)this + 6);
    Midpoint = (const struct tagPOINT *)winrt::Udwm::Transitions::implementation::UserResizeVisual::GetMidpoint(
                                          v3,
                                          &v11,
                                          (struct tagSIZE)v9,
                                          *(_QWORD *)(v5 + 72),
                                          -32);
    CVisual::SetOffset((struct tagPOINT *)v5, Midpoint);
    *(__m128i *)&v9[0].cx = _mm_load_si128((const __m128i *)&_xmm);
  }
  v7 = *((_QWORD *)this + 10);
  v8 = (const struct tagPOINT *)winrt::Udwm::Transitions::implementation::UserResizeVisual::GetMidpoint(
                                  v3,
                                  &v11,
                                  (struct tagSIZE)v9,
                                  *(_QWORD *)(v7 + 72),
                                  0);
  CVisual::SetOffset((struct tagPOINT *)v7, v8);
}
