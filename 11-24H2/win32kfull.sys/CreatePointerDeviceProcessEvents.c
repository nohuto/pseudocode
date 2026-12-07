/*
 * XREFs of CreatePointerDeviceProcessEvents
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?CreatePointerDeviceProcessEvent@@YAHKHEPEAGPEAPEAX@Z
 */

_BOOL8 __fastcall CreatePointerDeviceProcessEvents(__int64 a1)
{
  __int64 UserSessionState; // rax
  _BOOL8 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  UserSessionState = W32GetUserSessionState(a1);
  result = CreatePointerDeviceProcessEvent(
             0x100000u,
             1,
             1u,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-running",
             (void **)(UserSessionState + 17744));
  if ( result )
  {
    v4 = W32GetUserSessionState(v3);
    return CreatePointerDeviceProcessEvent(
             2u,
             0,
             0,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-request",
             (void **)(v4 + 17752));
  }
  return result;
}
