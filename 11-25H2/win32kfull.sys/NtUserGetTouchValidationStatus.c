/*
 * XREFs of NtUserGetTouchValidationStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetTouchValidationStatus
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetTouchValidationStatus(__int64 a1)
{
  unsigned int TouchValidationStatus; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx

  TouchValidationStatus = 0;
  v3 = 0LL;
  EnterSharedCrit(0LL, 1LL);
  if ( !a1 || (LOBYTE(v4) = 19, (v3 = HMValidateHandleWithDescriptor(a1, v4, 0)) != 0) )
  {
    TouchValidationStatus = GetTouchValidationStatus(v3, v4);
  }
  else
  {
    UserSetLastError(6);
    UserSetLastError(0);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return TouchValidationStatus;
}
