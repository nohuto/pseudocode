/*
 * XREFs of ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 * Callers:
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     zzzAttachThreadInput
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall UIPrivilegeIsolation::IsSameAppContainer(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int CurrentWin32kSessionId; // eax

  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD *)(a2 + 4);
  if ( v3 == v4 )
  {
    return 1;
  }
  if ( a3 != 1 )
  {
    return 0;
  }
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  return (unsigned __int8)SeIsParentOfChildAppContainer(CurrentWin32kSessionId, v3, v4) != 0;
}
