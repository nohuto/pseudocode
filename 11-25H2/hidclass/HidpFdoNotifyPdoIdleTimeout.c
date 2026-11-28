/*
 * XREFs of HidpFdoNotifyPdoIdleTimeout @ 0x1800262A8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyPdoIdleTimeout(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // r14
  unsigned int v7; // ebp
  KIRQL v8; // al
  unsigned int v9; // ecx
  _DWORD **v10; // rdx
  __int64 v11; // r8
  _DWORD *v12; // rcx
  KIRQL v13; // al
  KIRQL v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 2040);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2040));
  *(_DWORD *)(a2 + 260) = a3;
  v9 = *(_DWORD *)(a1 + 168);
  if ( v9 )
  {
    v10 = *(_DWORD ***)(a1 + 288);
    v11 = v9;
    do
    {
      v12 = *v10;
      if ( *v10 && v12 != MmBadPointer && v12[73] > v7 )
        v7 = v12[73];
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  KeReleaseSpinLock(v3, v8);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v14 = v13;
  if ( v7 != *(_DWORD *)(a1 + 1752) )
  {
    *(_DWORD *)(a1 + 1752) = v7;
    HidFdoRunTimePolicyEngine(a1, &v14);
    v13 = v14;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), v13);
}
