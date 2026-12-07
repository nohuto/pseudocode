/*
 * XREFs of ACPIFlushDeviceQueueCallback
 * Callers:
 *     <none>
 * Callees:
 *     ACPIFlushQueuesUnload
 *     AMLIRestartContext
 */

__int64 __fastcall ACPIFlushDeviceQueueCallback(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    return AMLIRestartContext(a2);
  }
  result = ACPIFlushQueuesUnload(a1, a2, 2);
  if ( (_DWORD)result != 259 )
  {
    return AMLIRestartContext(a2);
  }
  return result;
}
