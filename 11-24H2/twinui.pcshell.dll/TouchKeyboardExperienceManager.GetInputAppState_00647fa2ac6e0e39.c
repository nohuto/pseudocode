/*
 * XREFs of ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 * Callers:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@UEAAJPEAW4ApplicationState@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchKeyboardExperienceManager::GetInputAppState(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  unsigned int v3; // ebx

  v1 = (RTL_SRWLOCK *)(a1 + 568);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 568));
  v3 = *(_DWORD *)(a1 + 556);
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return v3;
}
