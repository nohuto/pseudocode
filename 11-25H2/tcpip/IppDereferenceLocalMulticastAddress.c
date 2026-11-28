/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x140049BF0
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x140048950 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x140049570 (IppModifyMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x140110DD0 (IpFlcAddGroupComplete.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14017C770 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x14017C910 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D918 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x140110CC0 (IppLeaveGroupAtFl.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140141184 (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v1 + 152)) <= 1 )
    __fastfail(0xEu);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  v3 = P[4];
  v4 = P[1];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( (_QWORD *)P[9] != P + 9 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 664);
      IppLeaveGroupAtFl(P);
    }
    IppTraceAddressDeletedEvent(v4, P);
    IppCleanupLocalAddress(P);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface((PVOID)v1);
}
