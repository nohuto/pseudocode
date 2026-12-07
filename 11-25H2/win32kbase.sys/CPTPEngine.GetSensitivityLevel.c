/*
 * XREFs of ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPTPEngine::GetSensitivityLevel(CPTPEngine *this)
{
  if ( *((_DWORD *)this + 5) )
  {
    return *((unsigned int *)this + 43);
  }
  else
  {
    return 0LL;
  }
}
