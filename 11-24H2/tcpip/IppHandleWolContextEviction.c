/*
 * XREFs of IppHandleWolContextEviction @ 0x14017D444
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x14011A6D0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppScheduleWolWorkItem @ 0x14003C3E8 (IppScheduleWolWorkItem.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400DB148 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppTraceWolContext @ 0x14010C580 (IppTraceWolContext.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppHandleWolContextEviction(volatile signed __int32 *a1, int a2, __int64 a3)
{
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *i; // rax
  unsigned int j; // ebx
  PVOID *AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rdi
  KIRQL v10[8]; // [rsp+20h] [rbp-69h] BYREF
  int v11; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+50h] [rbp-39h] BYREF

  v11 = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  v10[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock(a1 + 94, v10);
  for ( i = (volatile signed __int32 *)*((_QWORD *)a1 + 113); i != a1 + 226; v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v11 )
      break;
    i = *(volatile signed __int32 **)i;
  }
  if ( (byte_1402339C9 & 2) != 0 )
    IppTraceWolContext((__int64)a1, (__int64)v5, 4, v5 == 0LL ? 0xC0000225 : 0);
  if ( v5 )
  {
    v13[0] = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    v13[3] = *((_OWORD *)v5 + 3);
    v13[4] = *((_OWORD *)v5 + 4);
    v13[5] = *((_OWORD *)v5 + 5);
  }
  RtlReleaseReadLock((__int64)(a1 + 94), v10[0]);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      RtlAcquireWriteLock((__int64)(a1 + 94), &LockHandle);
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (UCHAR *)&v13[j + 2] + 4);
      v9 = (__int64)AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, (__int64)AddressOnInterfaceUnderLock, 64);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
