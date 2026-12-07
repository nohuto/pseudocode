/*
 * XREFs of Ipv6SetAllEchoRequestParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppRemoveEchoRequest
 *     Ipv6SetEchoRequestCreate
 */

__int64 __fastcall Ipv6SetAllEchoRequestParameters(_DWORD **a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v4; // rbp
  int v5; // edx
  KIRQL v7; // r15
  __int64 v8; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v10; // rsi
  _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *((_QWORD *)*a1 + 4);
    v5 = v1 - 6;
    if ( !v5 )
    {
      return (unsigned int)Ipv6SetEchoRequestCreate((__int64)a1, *((_QWORD *)*a1 + 4));
    }
    if ( v5 == 1 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20048));
      EchoRequest = IppFindEchoRequest(v4 + 19936, v8, a1[2]);
      v10 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest((__int64)EchoRequest);
        KeAcquireSpinLockAtDpcLevel(v10);
        v11 = (_MDL *)v10[9];
        *((_DWORD *)v10 + 17) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl((PMDL)v10[9]);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 20064));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v4 + 20056), (__int64)(v10 + 4), (__int64)&v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20064));
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20048));
        KeReleaseSpinLock(v10, v7);
        IppDereferenceEchoRequest(v10);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20048), v7);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
