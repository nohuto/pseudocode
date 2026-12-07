/*
 * XREFs of ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxCleanupThreadPointerInputInfo
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?UnlinkAndFreeThreadPointerData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@PEAUtagTHREADPOINTERDATA@@@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

void __fastcall xxxCleanupThreadPointerData(struct tagTHREADINFO *a1)
{
  struct tagTHREADINPUTPOINTERLIST *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = (struct tagTHREADINFO *)((char *)a1 + 1224);
  RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)a1 + 1224));
  while ( *(struct tagTHREADINPUTPOINTERLIST **)v1 != v1 )
  {
    UnlinkAndFreeThreadPointerData(v1, *(struct tagTHREADPOINTERDATA **)v1);
  }
  UserSessionState = W32GetUserSessionState(v3);
  if ( a1 == *(struct tagTHREADINFO **)(UserSessionState + 17720) )
  {
    *(_QWORD *)(W32GetUserSessionState(v4) + 17720) = 0LL;
    if ( *(_QWORD *)(UserSessionState + 17568) )
    {
      *(_DWORD *)(UserSessionState + 17728) |= 1u;
    }
  }
  if ( HasPendingPromotion(v4) && a1 == *(struct tagTHREADINFO **)(UserSessionState + 17696) )
  {
    ForceCompletePendingPromotion(v6);
    xxxProcessMousePromotionQueue(v7);
  }
}
