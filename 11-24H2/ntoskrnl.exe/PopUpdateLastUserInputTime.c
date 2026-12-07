/*
 * XREFs of PopUpdateLastUserInputTime
 * Callers:
 *     PopSystemIdleWorker
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PopPulseSystemIdleEvent
 */

__int64 PopUpdateLastUserInputTime()
{
  unsigned int v0; // ecx
  __int64 result; // rax
  int v2; // edx
  int *v3; // r8

  v0 = 0;
  result = SharedUserData.LastSystemRITEventTickCount;
  if ( dword_140E0B6C4 )
  {
    v2 = dword_140E0B6C0;
    v3 = &dword_140E0B6C0;
    v0 = 1;
  }
  else
  {
    v2 = dword_140E0B6BC;
    v3 = &dword_140E0B6BC;
  }
  if ( v2 != SharedUserData.LastSystemRITEventTickCount )
  {
    *v3 = SharedUserData.LastSystemRITEventTickCount;
    return PopPulseSystemIdleEvent(v0);
  }
  return result;
}
