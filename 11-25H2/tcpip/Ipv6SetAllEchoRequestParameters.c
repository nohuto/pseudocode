/*
 * XREFs of Ipv6SetAllEchoRequestParameters @ 0x1400CE9F0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     IppFindEchoRequest @ 0x1400D097C (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1400D15DC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v7; // r15
  __int64 v8; // rdx
  __int64 EchoRequest; // rax
  __int64 v10; // rsi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v5 = v1 - 6;
    if ( !v5 )
      return (unsigned int)Ipv6SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v5 == 1 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(v4 + 2506);
      EchoRequest = IppFindEchoRequest(v4 + 2492, v8, *(_QWORD *)(a1 + 16));
      v10 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest(EchoRequest);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        v11 = *(struct _MDL **)(v10 + 72);
        *(_DWORD *)(v10 + 68) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl(*(PMDL *)(v10 + 72));
        }
        KeAcquireSpinLockAtDpcLevel(v4 + 2508);
        RtlCleanupTimerWheelEntry(v4[2507], v10 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel(v4 + 2508);
        KeReleaseSpinLockFromDpcLevel(v4 + 2506);
        KeReleaseSpinLock((PKSPIN_LOCK)v10, v7);
        IppDereferenceEchoRequest((PVOID)v10);
      }
      else
      {
        KeReleaseSpinLock(v4 + 2506, v7);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
