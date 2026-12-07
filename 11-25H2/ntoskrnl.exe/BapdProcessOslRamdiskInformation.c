/*
 * XREFs of BapdProcessOslRamdiskInformation
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

PVOID BapdProcessOslRamdiskInformation()
{
  PVOID result; // rax
  _DWORD *v1; // rbx
  unsigned int v2; // edi

  result = (PVOID)KeLoaderBlock_0;
  v1 = *(_DWORD **)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3936LL);
  if ( v1 && *v1 == 1 )
  {
    v2 = 24 * v1[1] + 8;
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'dPaB');
    ExpOslRamdiskInfo = (__int64)result;
    if ( result )
    {
      return memmove(result, v1, v2);
    }
  }
  return result;
}
