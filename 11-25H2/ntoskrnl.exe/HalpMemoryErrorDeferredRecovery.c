/*
 * XREFs of HalpMemoryErrorDeferredRecovery
 * Callers:
 *     HalpGenericErrorSourceRecovery
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMceRecovery
 *     HalpMceRecoveryNotRequiredIntel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireDrsPool
 *     HalpFreeDrsPool
 *     HalpHvSetMachineCheckRecoveryState
 *     WheaRequestDeferredRecovery
 */

__int64 __fastcall HalpMemoryErrorDeferredRecovery(
        __int64 a1,
        char a2,
        __int64 a3,
        int a4,
        __int16 a5,
        char a6,
        char a7,
        char a8)
{
  volatile signed __int32 *v12; // rdi
  int v13; // ebx
  int v14; // eax

  v12 = HalpAcquireDrsPool();
  if ( v12 )
  {
    if ( !HalpHvWheaEnlightenedCpuManager )
    {
LABEL_12:
      *((_WORD *)v12 + 29) = a5;
      *((_BYTE *)v12 + 60) = a6;
      *((_BYTE *)v12 + 61) = a7;
      *((_QWORD *)v12 + 6) = a1;
      *((_BYTE *)v12 + 56) = a2;
      *((_DWORD *)v12 + 23) = 0;
      *(_QWORD *)(v12 + 25) = 0LL;
      *((_BYTE *)v12 + 62) = a8 & 1;
      *((_QWORD *)v12 + 8) = a3;
      *((_DWORD *)v12 + 18) = a4;
      *((_DWORD *)v12 + 19) = 1;
      *((_DWORD *)v12 + 20) = 1;
      if ( WheaRequestDeferredRecovery((signed __int64)(v12 + 2), (__int64)(v12 + 12)) )
      {
        return 0;
      }
      HalpFreeDrsPool(v12);
      return (unsigned int)-1073741757;
    }
    if ( a3 )
    {
      if ( !qword_140FC20A0 )
      {
        v13 = -1073741823;
        goto LABEL_10;
      }
      v14 = guard_dispatch_icall_no_overrides(a3);
    }
    else
    {
      v14 = HalpHvSetMachineCheckRecoveryState(1);
    }
    v13 = v14;
LABEL_10:
    if ( v13 < 0 )
    {
      HalpFreeDrsPool(v12);
      return (unsigned int)v13;
    }
    goto LABEL_12;
  }
  return (unsigned int)-1073741757;
}
