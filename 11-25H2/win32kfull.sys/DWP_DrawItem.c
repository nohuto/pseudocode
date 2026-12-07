/*
 * XREFs of ?DWP_DrawItem@@YAXPEAUtagDRAWITEMSTRUCT@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ClientFrame
 */

void __fastcall DWP_DrawItem(struct tagDRAWITEMSTRUCT *a1, __int64 a2)
{
  UINT itemAction; // eax
  __int64 UserSessionState; // rax

  if ( a1->CtlType == 2 )
  {
    itemAction = a1->itemAction;
    if ( itemAction == 4 || itemAction == 1 && (a1->itemState & 0x10) != 0 )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      ClientFrame((Gre::Base *)a1->hDC, &a1->rcItem.left, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4944LL));
    }
  }
}
