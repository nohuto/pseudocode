/*
 * XREFs of IsUserAssignedAccessSingleApp
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?OnIdleStateChanged@CortanaDesktopExperienceView@@EEAAJH@Z
 *     ?OnTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?OnTargetedMessage@SearchAppDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     GetAssignedAccessTypeForUser_0
 *     GetSidStringFromToken
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleApp(void *a1)
{
  int AssignedAccessTypeForUser_0; // eax
  int v2; // ecx
  BOOL v3; // ebx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) < 0 )
  {
    if ( hMem[0] )
    {
      LocalFree(hMem[0]);
    }
    return 0LL;
  }
  else
  {
    v6 = 0;
    AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(
                                    (unsigned __int16 *)hMem[0],
                                    1,
                                    (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v6);
    v2 = 0;
    if ( AssignedAccessTypeForUser_0 >= 0 )
    {
      v2 = v6;
    }
    v3 = v2 == 1;
    if ( hMem[0] )
    {
      LocalFree(hMem[0]);
    }
    return v3;
  }
}
