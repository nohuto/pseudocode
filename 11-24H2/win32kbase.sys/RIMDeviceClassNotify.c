/*
 * XREFs of RIMDeviceClassNotify
 * Callers:
 *     <none>
 * Callees:
 *     W32AttachToSessionAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 */

__int64 __fastcall RIMDeviceClassNotify(__int64 NotificationStructure, unsigned int **Context)
{
  unsigned int *v2; // rax
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *Context;
  v4[0] = NotificationStructure;
  v4[1] = (__int64)Context;
  return W32AttachToSessionAndExecute__lambda_61e9a611927d736b1494876e42be676d_(*v2, v4);
}
