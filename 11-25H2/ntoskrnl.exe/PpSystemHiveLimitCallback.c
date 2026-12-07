/*
 * XREFs of PpSystemHiveLimitCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PipForDeviceNodeSubtree
 *     PnpRequestDeviceAction
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PpSystemHiveLimitCallback(__int64 a1, unsigned int a2)
{
  PVOID v2; // rbx
  __int64 result; // rax
  _DWORD v4[4]; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 < *(_DWORD *)(a1 + 4) )
  {
    v2 = IopRootDeviceNode;
    v4[1] = 0;
    v4[2] = 0;
    PnpSystemHiveTooLarge = 0;
    v4[0] = 49;
    PpDevNodeLockTree(1);
    PipForDeviceNodeSubtree((__int64)v2, (__int64)PiResetProblemDevicesWorker, (__int64)v4);
    PpDevNodeUnlockTree(1);
    return PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 14, 0, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    PnpSystemHiveTooLarge = 1;
  }
  return result;
}
