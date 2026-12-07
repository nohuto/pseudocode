/*
 * XREFs of ?ConfigureActivationObject@ForegroundManagement@@YAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 * Callers:
 *     NtUserConfigureActivationObject
 * Callees:
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 */

__int64 __fastcall ForegroundManagement::ConfigureActivationObject(
        const struct _LUID *a1,
        __int64 a2,
        int a3,
        char a4,
        char a5)
{
  int v7; // esi
  __int64 UserSessionState; // rax

  v7 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CActivationObjectManager::ConfigureActivationObject(
           *(unsigned __int64 **)(UserSessionState + 20040),
           a1,
           v7,
           a3,
           a4,
           a5);
}
