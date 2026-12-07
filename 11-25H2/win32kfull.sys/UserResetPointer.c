/*
 * XREFs of UserResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?ResetCursorPointerInternal@@YAXXZ
 */

void __fastcall UserResetPointer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (unsigned int)GET_USERCRIT_DISPOSITION(a1, a2) )
  {
    ResetCursorPointerInternal();
  }
  else
  {
    EnterSharedCrit(0LL, 1LL);
    ResetCursorPointerInternal();
    UserSessionSwitchLeaveCrit(v3, v2);
  }
}
