/*
 * XREFs of AudioDGGetStartupStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 AudioDGGetStartupStatus()
{
  if ( hHandle )
  {
    WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, 0);
  }
  return (unsigned int)dword_1400C4750;
}
