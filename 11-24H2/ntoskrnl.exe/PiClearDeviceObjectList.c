/*
 * XREFs of PiClearDeviceObjectList
 * Callers:
 *     PiAllocateDeviceObjectList
 *     PipFreeDeviceObjectList
 * Callees:
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

void *__fastcall PiClearDeviceObjectList(_DWORD *a1)
{
  __int64 i; // rdi
  void *result; // rax

  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    ObfDereferenceObjectWithTag(*(PVOID *)&a1[6 * i + 4], 'LpnP');
  }
  result = memset_0(a1 + 4, 0, 24LL * (unsigned int)a1[1]);
  *a1 = 0;
  a1[2] = 0;
  return result;
}
