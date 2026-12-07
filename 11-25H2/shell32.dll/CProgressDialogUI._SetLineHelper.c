/*
 * XREFs of ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z
 * Callers:
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_SetLineHelper(
        CProgressDialogUI *this,
        int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rbx
  __int64 v10; // rdx

  v8 = StrToID((__int64)off_180626EC0[a2]);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  DirectUI::Element::SetContentString(Descendent, (__int64)a3);
  v10 = a2 == 0 ? 4 : 0;
  if ( a4 )
  {
    v10 = (unsigned int)v10 | 0x40;
  }
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
