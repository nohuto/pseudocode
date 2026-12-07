/*
 * XREFs of RIMDeviceNotify
 * Callers:
 *     <none>
 * Callees:
 *     W32AttachToSessionAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 */

__int64 __fastcall RIMDeviceNotify(__int64 NotificationStructure, _QWORD *Context)
{
  unsigned int *v2; // rax
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (unsigned int *)Context[40];
  v4[0] = NotificationStructure;
  v4[1] = (__int64)Context;
  return W32AttachToSessionAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436_(*v2, v4);
}
