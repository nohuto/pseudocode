/*
 * XREFs of RawCleanupEndpoint
 * Callers:
 *     RawDereferenceEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  __int64 v1; // rdx
  char **v3; // rdx
  PVOID *v4; // rcx
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 26);
  if ( v1 )
  {
    InetLeavePathAf(*((_QWORD *)P + 27), v1);
    v10 = *((_QWORD *)P + 27);
    if ( v10 != *((_QWORD *)P + 15) )
    {
      InetDereferenceAf(v10);
    }
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_140230FB8 )
    {
      ;
    }
    v3 = (char **)*((_QWORD *)P + 4);
    if ( v3[1] != P + 32 || (v4 = (PVOID *)*((_QWORD *)P + 5), *v4 != P + 32) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = (char *)v4;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    v1 = *((_QWORD *)P + 14);
    if ( v1 )
    {
      InetDereferenceLocalAddressAf(*((_QWORD *)P + 15), v1);
    }
    v5 = *((_QWORD *)P + 15);
    if ( v5 != *((_QWORD *)P + 7) )
    {
      InetDereferenceAf(v5);
    }
  }
  v6 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v6 )
  {
    v6(*((_QWORD *)P + 19), 0LL);
  }
  v7 = *((_QWORD *)P + 11);
  if ( v7 )
  {
    InetInspectCleanupEndpoint(v7, v1);
  }
  InetCleanupSs((__int64)(P + 168), *((_QWORD *)P + 7));
  v8 = (void *)*((_QWORD *)P + 10);
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  ObfDereferenceObject(*((PVOID *)P + 9));
  v9 = *((_QWORD *)P + 12);
  if ( v9 )
  {
    InetDereferenceCompartmentAf(*((_QWORD *)P + 7), v9);
  }
  InetDereferenceAf(*((_QWORD *)P + 7));
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
