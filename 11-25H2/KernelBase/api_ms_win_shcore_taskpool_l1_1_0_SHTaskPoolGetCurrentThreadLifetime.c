/*
 * XREFs of api_ms_win_shcore_taskpool_l1_1_0_SHTaskPoolGetCurrentThreadLifetime @ 0x1801296F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 api_ms_win_shcore_taskpool_l1_1_0_SHTaskPoolGetCurrentThreadLifetime()
{
  __int64 result; // rax

  result = (unsigned __int16)g_ulDelayLoad_Win32Error | 0x80070000;
  if ( g_ulDelayLoad_Win32Error <= 0 )
    return (unsigned int)g_ulDelayLoad_Win32Error;
  return result;
}
