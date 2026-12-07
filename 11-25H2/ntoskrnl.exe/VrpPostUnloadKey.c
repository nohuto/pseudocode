/*
 * XREFs of VrpPostUnloadKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     VrpDestroyNamespaceNode
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpPostUnloadKey(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdx
  GUID ActivityId; // [rsp+20h] [rbp-28h] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    if ( *(int *)(a1 + 8) >= 0 )
    {
      VrpDestroyNamespaceNode(a2, v4);
    }
    VrpUnlockJobContextExclusive((__int64)a2);
  }
  return 0LL;
}
