/*
 * XREFs of ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 * Callers:
 *     ?CanAccessInputTarget@RegularHookDispatchUIPIState@@QEBA_NPEBUtagTHREADINFO@@W4AccessCheckType@1@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 *     CanLowLevelHookOwnerAccessCapture
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall UIPrivilegeIsolation::IsUIPIAccessAllowed(_DWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned int CurrentWin32kSessionId; // eax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  unsigned int v12; // eax

  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = a1[1];
    if ( !v6 )
    {
      return *a1 >= *a2;
    }
    v7 = a2[1];
    if ( v6 == v7 )
    {
      return *a1 >= *a2;
    }
    if ( a3 == 1 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      if ( (unsigned __int8)SeIsParentOfChildAppContainer(CurrentWin32kSessionId, v6, v7) )
      {
        return *a1 >= *a2;
      }
    }
    return 0;
  }
  if ( *a1 <= *a2 )
  {
    if ( *a1 != *a2 )
    {
      return 0;
    }
    v10 = a1[1];
    v11 = a2[1];
    if ( v10 != v11 && v10 != -1 && v11 != -1 )
    {
      if ( a3 == 1 )
      {
        v12 = W32GetCurrentWin32kSessionId();
        return (unsigned __int8)SeIsParentOfChildAppContainer(v12, v10, v11) != 0;
      }
      return 0;
    }
  }
  return 1;
}
