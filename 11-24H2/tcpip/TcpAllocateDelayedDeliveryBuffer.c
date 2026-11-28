/*
 * XREFs of TcpAllocateDelayedDeliveryBuffer @ 0x1400F7F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _MDL *__fastcall TcpAllocateDelayedDeliveryBuffer(POOL_TYPE a1, SIZE_T a2, ULONG a3)
{
  struct _MDL *result; // rax
  struct _EPROCESS **p_Process; // rbx

  result = (struct _MDL *)ExAllocatePoolWithTag(a1, a2, a3);
  if ( result )
  {
    p_Process = &result[1].Process;
    result->Next = 0LL;
    result->MdlFlags = 0;
    result->ByteCount = 4032;
    result->Size = 8 * (((unsigned __int16)((((_WORD)result + 64) & 0xFFF) + 8127) >> 12) + 6);
    result->StartVa = (PVOID)((unsigned __int64)&result[1].Process & 0xFFFFFFFFFFFFF000uLL);
    result->ByteOffset = ((_DWORD)result + 64) & 0xFFF;
    MmBuildMdlForNonPagedPool(result);
    return (struct _MDL *)p_Process;
  }
  return result;
}
