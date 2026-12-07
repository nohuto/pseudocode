/*
 * XREFs of ExAllocateAutoExpandPushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall ExAllocateAutoExpandPushLock(char a1)
{
  int v1; // ebx
  _QWORD *result; // rax

  v1 = a1 & 1;
  result = ExAllocatePool2((POOL_FLAGS)((-(__int64)(v1 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256), 0x10uLL, 'lpeA');
  if ( result )
  {
    result[1] = 0LL;
    if ( !v1 )
    {
      *((_DWORD *)result + 2) |= 4u;
    }
    *result = 0LL;
  }
  return result;
}
