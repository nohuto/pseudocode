/*
 * XREFs of AcpiHandleDeviceFirmwareLock
 * Callers:
 *     <none>
 * Callees:
 *     AcquireDeviceFirmwareLock
 *     DestroyDeviceFirmwareLock
 *     memset
 *     ReleaseDeviceFirmwareLock
 *     TranslateBindMutexResources
 */

__int64 __fastcall AcpiHandleDeviceFirmwareLock(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      memset((void *)(v1 + 16), 0, 0x50uLL);
      *(_QWORD *)(v1 + 8) = v1;
      *(_QWORD *)v1 = v1;
      *(_DWORD *)(v1 + 24) = 0;
      return 0LL;
    case 1:
      DestroyDeviceFirmwareLock(*(_QWORD *)(a1 + 8));
      return 0LL;
    case 2:
      return AcquireDeviceFirmwareLock(
               v1,
               *(_QWORD *)(a1 + 24),
               *(_QWORD *)(a1 + 16),
               *(_QWORD *)(a1 + 32),
               *(_DWORD *)(a1 + 40),
               *(_WORD *)(a1 + 44));
    case 3:
      return ReleaseDeviceFirmwareLock(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
    case 4:
      return TranslateBindMutexResources(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_BYTE **)(a1 + 24));
  }
  return 3221225659LL;
}
