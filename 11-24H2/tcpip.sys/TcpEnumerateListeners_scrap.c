/*
 * XREFs of TcpEnumerateListeners_scrap
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder
 *     DereferenceAssignmentArray
 *     INETADDR_SETANY
 *     INETADDR_SETSOCKADDR
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     memset
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 *     TcpDereferenceListener
 *     TcpGetPortPoolInCurrentCompartment
 */

__int64 __fastcall TcpEnumerateListeners_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r9
  const void *v12; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // r9d
  __int64 v14; // r9
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // rbx
  __int64 *v18; // rcx
  KIRQL v20[8]; // [rsp+38h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22[12]; // [rsp+58h] [rbp-31h] BYREF

  memset(v22, 0, sizeof(v22));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, v22);
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = v9 - 128;
      v20[0] = 0;
      if ( *a5 == a4 )
      {
        break;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(v10 + 8), v20);
      if ( (*(_DWORD *)(v10 + 32) & 2) != 0 )
      {
        v11 = *(_QWORD *)(v10 + 104);
        if ( v11 )
        {
          v14 = *(_QWORD *)(v11 + 16);
          v12 = *(const void **)v14;
          v13 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 8);
        }
        else
        {
          v12 = &in6addr_any;
          v13 = scopeid_unspecified.0;
          if ( *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL) != 23 )
          {
            v12 = &in4addr_any;
          }
        }
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL),
          (PSOCKADDR)(a1 + 56LL * (unsigned int)*a5),
          v12,
          (SCOPE_ID)v13,
          *(_WORD *)(v10 + 122));
        *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL);
        INETADDR_SETANY((PSOCKADDR)(a1 + 28 + 56LL * (unsigned int)*a5));
        if ( a2 )
        {
          v15 = 32LL * (unsigned int)*a5;
          *(_OWORD *)(v15 + a2) = 0LL;
          *(_OWORD *)(v15 + a2 + 16) = 0LL;
          *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 + 56));
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v10 + 72);
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v10 + 80);
          if ( (*(_BYTE *)(v10 + 274) & 2) != 0 || (v16 = 1, *(_WORD *)(v10 + 120)) )
          {
            v16 = 0;
          }
          *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 3) = v16;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 24LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v10 + 273) & 0x20) == 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5) = 2;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 8) = 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 12) = 6;
        }
        ++*a5;
      }
      RtlReleaseReadLock(v10 + 8, v20[0]);
      TcpDereferenceListener(v10);
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v22);
      if ( !v9 )
      {
        return v9 != 0 ? 0x105 : 0;
      }
    }
    TcpDereferenceListener(v9 - 128);
    v17 = v22[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v22[4], &LockHandle);
    v18 = (__int64 *)v22[3];
    *(_QWORD *)v22[3] = v22[0];
    CheckAndFixEnumerationPlaceHolder(v18);
    DereferenceAssignmentArray(v17);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
