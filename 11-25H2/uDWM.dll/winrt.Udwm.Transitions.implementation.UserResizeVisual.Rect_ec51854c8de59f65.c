/*
 * XREFs of ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXAEBU0Foundation@Windows@5@@Z
 * Callers:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     ?put_Rect@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHURect@Foundation@Windows@3@@Z
 * Callees:
 *     ?UpdateIconPosition@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?WFRectToDpiScaledMarginRect@@YA?AUtagRECT@@URect@Foundation@Windows@winrt@@@Z
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::Rect(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        struct tagRECT *a2)
{
  bool v2; // zf
  CAcrylicSheet *v4; // r8
  struct tagRECT v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 10) == 0LL;
  *(struct tagRECT *)((char *)this + 92) = *a2;
  if ( !v2 )
  {
    winrt::Udwm::Transitions::implementation::UserResizeVisual::UpdateIconPosition(this);
  }
  v5 = *a2;
  v5 = *(struct tagRECT *)WFRectToDpiScaledMarginRect(v6, (__int64)&v5);
  CAcrylicSheet::UpdateRect(v4, &v5);
}
