/*
 * XREFs of BapdProcessFwRamdiskInformation
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *BapdProcessFwRamdiskInformation()
{
  _QWORD *result; // rax
  __int64 v1; // rbx

  result = (_QWORD *)KeLoaderBlock_0;
  v1 = *(_QWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3696LL);
  if ( v1 )
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dPaB');
    ExpFwRamdiskInfo = (__int64)result;
    if ( result )
    {
      *(_OWORD *)result = *(_OWORD *)v1;
      result[2] = *(_QWORD *)(v1 + 16);
    }
  }
  return result;
}
