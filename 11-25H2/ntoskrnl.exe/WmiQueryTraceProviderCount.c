/*
 * XREFs of WmiQueryTraceProviderCount
 * Callers:
 *     EtwpUpdateFileInfoDriverState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 WmiQueryTraceProviderCount()
{
  unsigned int v0; // ebx
  KIRQL v1; // al
  int *i; // r8
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v1 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  for ( i = (int *)WmipInUseRegEntryHead; i != (int *)&WmipInUseRegEntryHead; i = *(int **)i )
  {
    if ( ((i[12] >> 4) & 0x400000) != 0 && (i[12] & 0x40000000) != 0 )
    {
      if ( *((_QWORD *)i + 2) )
      {
        ++v0;
      }
    }
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v1);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v4);
  return v0;
}
