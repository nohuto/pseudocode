/*
 * XREFs of ?AllocateRefCountedBuffer@CRefCountedBuffer@@SAPEAV1@IIW4DXGK_POOL_FLAGS@@@Z
 * Callers:
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall CRefCountedBuffer::AllocateRefCountedBuffer(unsigned int a1, __int64 a2, POOL_FLAGS a3)
{
  SIZE_T v3; // rdx
  PVOID result; // rax

  if ( a1 + 16 < a1 )
  {
    WdLogSingleEntry1(3LL, a1);
    result = 0LL;
    WdLogGlobalForLineNumber = 409;
    return result;
  }
  v3 = a1 + 16;
  result = 0LL;
  if ( a1 == -16 )
  {
    v3 = 1LL;
  }
  else if ( v3 > 0x7FFFFFFF )
  {
    return result;
  }
  return ExAllocatePool2(a3, v3, 'KgxD');
}
