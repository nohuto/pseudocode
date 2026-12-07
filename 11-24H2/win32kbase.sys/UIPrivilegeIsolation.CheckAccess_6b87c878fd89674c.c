/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 * Callers:
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 *     ?InjectorCanAccessReceiver@HOOKMSGSTRUCT@@QEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 *     NtUserSetKeyboardState
 *     ValidateHwndEx
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     ?UIPIFailure@Win32k@InputTraceLogging@@SAXAEBUtagUIPI_INFO@@0_N@Z
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall UIPrivilegeIsolation::CheckAccess(__int64 a1, __int64 a2, char a3)
{
  int v7; // eax
  int v8; // esi

  if ( !(unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
  {
    return UIPrivilegeIsolation::CheckAccess((const struct tagUIPI_INFO *)a1, (const struct tagUIPI_INFO *)a2, a3);
  }
  v7 = *(_DWORD *)(a2 + 8);
  v8 = a3 & 1;
  if ( (!v7 || *(_DWORD *)(a1 + 8) == v7 || *(_DWORD *)a1 >= 0x4000u)
    && UIPrivilegeIsolation::IsUIPIAccessAllowed((_DWORD *)a1, (_DWORD *)a2, v8) )
  {
    return 1;
  }
  InputTraceLogging::Win32k::UIPIFailure((const struct tagUIPI_INFO *)a1, (const struct tagUIPI_INFO *)a2);
  return 0;
}
