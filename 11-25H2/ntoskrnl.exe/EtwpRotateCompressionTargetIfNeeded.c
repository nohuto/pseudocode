/*
 * XREFs of EtwpRotateCompressionTargetIfNeeded
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpRotateCompressionTarget
 */

__int64 __fastcall EtwpRotateCompressionTargetIfNeeded(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1416);
  if ( !v1 )
  {
    return EtwpRotateCompressionTarget(a1);
  }
  result = *(unsigned int *)(v1 + 8);
  if ( (unsigned int)(*(_DWORD *)(a1 + 4) - result) <= 0x148 )
  {
    return EtwpRotateCompressionTarget(a1);
  }
  return result;
}
