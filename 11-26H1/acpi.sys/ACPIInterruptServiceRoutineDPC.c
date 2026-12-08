/*
 * XREFs of ACPIInterruptServiceRoutineDPC
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIButtonEvent
 *     ACPIHardwareGlobalLockReleased
 *     ACPIInterruptDispatchEvents
 *     ACPIPccProcessSci
 */

void __fastcall ACPIInterruptServiceRoutineDPC(
        _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int32 v5; // edi
  signed __int32 v6; // ebx
  signed __int32 v7; // ecx
  __int64 v8; // rdx
  __int16 v9; // [rsp+68h] [rbp+10h] BYREF

  while ( 1 )
  {
    v5 = DeferredContext[22];
    do
    {
      v6 = v5;
      v7 = 0x80000000;
      if ( (v5 & 0x7FFFFFFF) == 0 )
      {
        KeAcquireSpinLockAtDpcLevel(&AcpiPm1EnableRegisterLock);
        v9 = *((_WORD *)AcpiInformation + 56);
        if ( (*(int (__fastcall **)(_QWORD))(PmHalDispatchTable + 120))(0LL) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int16 *))(PmHalDispatchTable + 136))(0LL, 2LL, &v9);
        }
        if ( (*(int (__fastcall **)(__int64))(PmHalDispatchTable + 120))(3LL) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, __int16 *))(PmHalDispatchTable + 136))(3LL, 2LL, &v9);
        }
        KeReleaseSpinLockFromDpcLevel(&AcpiPm1EnableRegisterLock);
        v7 = 0;
      }
      v5 = _InterlockedCompareExchange(DeferredContext + 22, v7, v5);
    }
    while ( v6 != v5 );
    if ( !v7 )
    {
      break;
    }
    v8 = (v6 & 0x100) != 0;
    if ( (v6 & 0x200) != 0 )
    {
      LODWORD(v8) = ((v6 & 0x100) != 0) + 2;
    }
    if ( (_DWORD)v8 )
    {
      if ( (v6 & 0x8000) != 0 )
      {
        LODWORD(v8) = 0x80000000;
      }
      ACPIButtonEvent(FixedButtonDeviceObject, v8);
    }
    if ( (v6 & 0x20) != 0 )
    {
      ACPIHardwareGlobalLockReleased();
    }
    if ( (v6 & 0x20000) != 0 )
    {
      ACPIPccProcessSci();
    }
    if ( (v6 & 0x10000) != 0 )
    {
      ACPIInterruptDispatchEvents();
    }
  }
}
