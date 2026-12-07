/*
 * XREFs of UserResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 *     ?ResetCursorPointerInternal@@YAXXZ
 */

void __fastcall UserResetPointer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( IS_USERCRIT_NOTOWNED_AT_ALL(a1, a2) )
  {
    EnterSharedCrit(0LL, 1LL);
    ResetCursorPointerInternal();
    UserSessionSwitchLeaveCrit(v3, v2);
  }
  else
  {
    ResetCursorPointerInternal();
  }
}
