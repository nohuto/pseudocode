/*
 * XREFs of DestroyDeviceFirmwareLock
 * Callers:
 *     AcpiHandleDeviceFirmwareLock
 * Callees:
 *     PerformHandlerInvocation
 *     ReleaseDeviceFirmwareLock
 */

void __fastcall DestroyDeviceFirmwareLock(__int64 a1)
{
  __int64 v2; // r8
  KIRQL v3; // al
  __int64 v4; // r8
  _QWORD *v5; // rdx
  void *v6; // rcx

  if ( *(_QWORD *)a1 )
  {
    if ( *(_BYTE *)(a1 + 48) )
    {
      ReleaseDeviceFirmwareLock(a1, 0LL);
    }
    *(_QWORD *)(a1 + 56) = 0LL;
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      PerformHandlerInvocation(1, a1, v2, 0LL, 0LL, 0, 0);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    v3 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceFirmwareLockGlobalLock);
    v4 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v5 = *(_QWORD **)(a1 + 8), *v5 != a1) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    *(_QWORD *)(a1 + 16) = 0LL;
    KeReleaseSpinLock(&AcpiDeviceFirmwareLockGlobalLock, v3);
    v6 = *(void **)(a1 + 88);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    *(_DWORD *)(a1 + 24) = 5;
  }
}
