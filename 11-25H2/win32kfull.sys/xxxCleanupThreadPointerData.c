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
  struct tagTHREADPOINTERDATA *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v1 = (struct tagTHREADINFO *)((char *)a1 + 1224);
  RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)a1 + 1224));
  while ( 1 )
  {
    v4 = *(struct tagTHREADPOINTERDATA **)v1;
    if ( *(struct tagTHREADINPUTPOINTERLIST **)v1 == v1 )
    {
      break;
    }
    UnlinkAndFreeThreadPointerData(v1, v4);
  }
  UserSessionState = W32GetUserSessionState(v3, v4);
  if ( a1 == *(struct tagTHREADINFO **)(UserSessionState + 17720) )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 17720) = 0LL;
    if ( *(_QWORD *)(UserSessionState + 17568) )
    {
      *(_DWORD *)(UserSessionState + 17728) |= 1u;
    }
  }
  if ( HasPendingPromotion(v6, v5) && a1 == *(struct tagTHREADINFO **)(UserSessionState + 17696) )
  {
    ForceCompletePendingPromotion(v9, v8);
    xxxProcessMousePromotionQueue(v11, v10);
  }
}
