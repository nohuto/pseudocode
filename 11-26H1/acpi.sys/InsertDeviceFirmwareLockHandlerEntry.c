/*
 * XREFs of InsertDeviceFirmwareLockHandlerEntry
 * Callers:
 *     AcpiRegisterDeviceFirmwareLockHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall InsertDeviceFirmwareLockHandlerEntry(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rcx
  KIRQL v4; // r9
  __int64 i; // rdx
  unsigned int v6; // ebx
  __int64 *v7; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceFirmwareLockGlobalLock);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = v2;
  for ( i = AcpiDeviceFirmwareLockHandlerList; (__int64 *)i != &AcpiDeviceFirmwareLockHandlerList; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 40) == *(_DWORD *)(a1 + 40) && (!v3 || *(_QWORD *)(i + 48) == v3) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 64));
      v6 = -1073741823;
      goto LABEL_11;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
  v7 = (__int64 *)qword_14008DD28;
  if ( *(__int64 **)qword_14008DD28 != &AcpiDeviceFirmwareLockHandlerList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = &AcpiDeviceFirmwareLockHandlerList;
  *(_QWORD *)(a1 + 8) = v7;
  *v7 = a1;
  qword_14008DD28 = a1;
  v6 = 0;
LABEL_11:
  KeReleaseSpinLock(&AcpiDeviceFirmwareLockGlobalLock, v4);
  return v6;
}
