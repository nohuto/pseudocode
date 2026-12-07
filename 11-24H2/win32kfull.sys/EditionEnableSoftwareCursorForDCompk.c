/*
 * XREFs of EditionEnableSoftwareCursorForDCompk
 * Callers:
 *     <none>
 * Callees:
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EditionEnableSoftwareCursorForDCompk(unsigned int a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    result = Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result )
    {
      return result;
    }
    EnterCrit(0LL, 0LL);
    ChangeCursorSynchronization(a1);
  }
  else
  {
    result = Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result )
    {
      return result;
    }
    EnterCrit(0LL, 0LL);
    ChangeComposableCursor(a1);
  }
  return UserSessionSwitchLeaveCrit(v4, v3);
}
