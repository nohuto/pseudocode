/*
 * XREFs of ?CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EDB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1802E6890 (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCommandWidget::CreateElement(
        CCommandWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h]
  unsigned int *v6; // [rsp+28h] [rbp-20h]

  return AccountsCommandsLink::Create(
           *((const unsigned __int16 **)this + 1),
           *((const unsigned __int16 **)this + 4),
           a2,
           *((struct ICommandInvoker **)this + 7),
           v5,
           v6,
           a4);
}
