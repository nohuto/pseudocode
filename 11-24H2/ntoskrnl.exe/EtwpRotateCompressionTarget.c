/*
 * XREFs of EtwpRotateCompressionTarget
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpRotateCompressionTargetIfNeeded
 * Callees:
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 *     Feature_218004792__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EtwpRotateCompressionTarget(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 1416) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 1416) + 16LL) = EtwpGetLoggerTimeStamp(a1);
    EtwpEnqueueAvailableBuffer(a1, *(unsigned int **)(a1 + 1416), 5u);
  }
  result = *(unsigned int *)(a1 + 1432);
  if ( (_DWORD)result )
  {
    v1 = EtwpDequeueFreeBuffer(a1);
    result = Feature_218004792__private_IsEnabledDeviceUsageNoInline();
  }
  *(_QWORD *)(a1 + 1416) = v1;
  return result;
}
