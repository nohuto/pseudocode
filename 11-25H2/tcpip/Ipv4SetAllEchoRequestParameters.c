/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1400D0810
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     IppFindEchoRequest @ 0x1400D097C (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1400D15DC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(_QWORD *a1)
{
  int v1; // edx
  unsigned int v2; // edi
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  __int64 EchoRequest; // rax
  __int64 v9; // rsi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *(KSPIN_LOCK **)(*a1 + 32LL);
    v5 = v1 - 6;
    if ( !v5 )
      return (unsigned int)Ipv4SetEchoRequestCreate((__int64)a1, *(_QWORD *)(*a1 + 32LL));
    if ( v5 == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2506);
      EchoRequest = IppFindEchoRequest(v4 + 2492, v7, a1[2]);
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest(EchoRequest);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v11 = *(struct _MDL **)(v9 + 72);
        *(_DWORD *)(v9 + 68) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl(*(PMDL *)(v9 + 72));
        }
        KeAcquireSpinLockAtDpcLevel(v4 + 2508);
        RtlCleanupTimerWheelEntry(v4[2507], v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel(v4 + 2508);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLock(v4 + 2506, v6);
        IppDereferenceEchoRequest((PVOID)v9);
      }
      else
      {
        KeReleaseSpinLock(v4 + 2506, v6);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
