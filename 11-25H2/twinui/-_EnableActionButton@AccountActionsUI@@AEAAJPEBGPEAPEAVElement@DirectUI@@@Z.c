/*
 * XREFs of ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1802E8194
 * Callers:
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x1802E824C (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall AccountActionsUI::_EnableActionButton(
        AccountActionsUI *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  int result; // eax

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( !Descendent )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    result = DirectUI::Element::AddListener(
               v7,
               (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
    if ( result >= 0 )
    {
      if ( !*((_QWORD *)this + 42) )
        *((_QWORD *)this + 42) = v7;
      *((_QWORD *)this + 43) = v7;
      *a3 = v7;
    }
  }
  return result;
}
