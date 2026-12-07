/*
 * XREFs of EtwpCaptureRegistryData
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpCaptureRegistryData(_QWORD *a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PVOID v6; // rdi
  unsigned int v8; // eax
  PVOID Pool2; // rax

  LOWORD(v3) = a3;
  v6 = 0LL;
  if ( a3 )
  {
    v8 = 2048;
    if ( a3 <= 0x800 )
    {
      v8 = a3;
    }
    v3 = v8;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, '1wtE');
    v6 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a2, v3);
    }
    else
    {
      LOWORD(v3) = 0;
    }
  }
  *a1 = v6;
  return (unsigned __int16)v3;
}
