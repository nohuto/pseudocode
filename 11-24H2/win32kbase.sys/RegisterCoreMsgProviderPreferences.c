/*
 * XREFs of RegisterCoreMsgProviderPreferences
 * Callers:
 *     ?Initialize@CActivationObjectManager@@SAJXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     InitializeInputComponents
 * Callees:
 *     ?RegisterCoreMsgProvider@InputExtensibilityCallout@@QEAAXW4_MIT_ENDPOINT@@W4SendMessageWhen@@W4StateOfInterest@@PEAXP6AX23@Z@Z
 */

void __fastcall RegisterCoreMsgProviderPreferences(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // ebp
  __int64 UserSessionState; // rax

  v7 = a2;
  v8 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  InputExtensibilityCallout::RegisterCoreMsgProvider(*(_QWORD *)(UserSessionState + 17432), v8, v7, a3, a4, a5);
}
