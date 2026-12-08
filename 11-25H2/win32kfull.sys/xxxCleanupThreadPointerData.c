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

void __fastcall xxxCleanupThreadPointerData(struct tagTHREADINFO *a1, __int64 a2)
{
  struct tagTHREADINPUTPOINTERLIST *v2; // rbx
  __int64 v4; // rcx
  struct tagTHREADPOINTERDATA *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v2 = (struct tagTHREADINFO *)((char *)a1 + 1224);
  RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)a1 + 1224), a2);
  while ( 1 )
  {
    v5 = *(struct tagTHREADPOINTERDATA **)v2;
    if ( *(struct tagTHREADINPUTPOINTERLIST **)v2 == v2 )
    {
      break;
    }
    UnlinkAndFreeThreadPointerData(v2, v5);
  }
  UserSessionState = W32GetUserSessionState(v4, v5);
  if ( a1 == *(struct tagTHREADINFO **)(UserSessionState + 17720) )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 17720) = 0LL;
    if ( *(_QWORD *)(UserSessionState + 17568) )
    {
      *(_DWORD *)(UserSessionState + 17728) |= 1u;
    }
  }
  if ( HasPendingPromotion(v7, v6) && a1 == *(struct tagTHREADINFO **)(UserSessionState + 17696) )
  {
    ForceCompletePendingPromotion(v10, v9);
    xxxProcessMousePromotionQueue(v12, v11);
  }
}
