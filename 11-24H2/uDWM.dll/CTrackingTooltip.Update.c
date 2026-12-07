/*
 * XREFs of ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ?UpdateTooltipLocation@CTrackingTooltip@@IEAAXXZ
 */

void __fastcall CTrackingTooltip::Update(CTrackingTooltip *this, const struct tagPOINT *a2, unsigned __int16 *a3)
{
  tagRECT *v3; // rdi
  HWND *v5; // rsi

  v3 = (tagRECT *)((char *)this + 16);
  v5 = (HWND *)((char *)this + 8);
  if ( a3 )
  {
    *((_QWORD *)this + 11) = a3;
    SendMessageW(*v5, 0x439u, 0LL, (LPARAM)this + 40);
    GetWindowRect(*v5, v3);
  }
  if ( a2 )
  {
    if ( !v3->left && !*((_DWORD *)this + 6) )
    {
      GetWindowRect(*v5, v3);
    }
    *((struct tagPOINT *)this + 4) = *a2;
  }
  if ( a3 || a2 )
  {
    CTrackingTooltip::UpdateTooltipLocation((HWND *)this);
  }
}
