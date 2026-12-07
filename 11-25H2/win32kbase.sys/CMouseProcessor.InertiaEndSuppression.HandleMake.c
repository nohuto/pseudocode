/*
 * XREFs of ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 */

__int64 __fastcall CMouseProcessor::InertiaEndSuppression::HandleMake(_BYTE *a1, unsigned __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9

  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = W32GetUserSessionState(v6, v5);
  if ( !CInertiaManager::QueryInertia(UserSessionState + 17976, *(_QWORD *)(v7 + 20368), 15LL, v8)
    && a2 > *(_QWORD *)(UserSessionState + 17976) )
  {
    return 1LL;
  }
  *a1 = 1;
  return 0LL;
}
