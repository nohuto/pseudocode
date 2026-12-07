/*
 * XREFs of SmpWaitForStatusChange
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpSbCreateSession
 *     SmpTerminateCSR
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 * Callees:
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDisposeSubSysSynch
 *     SmpGetProcessId
 *     SmpGetSubSysSynch
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 */

__int64 __fastcall SmpWaitForStatusChange(__int64 a1, int a2, int *a3)
{
  HANDLE *v6; // rsi
  HANDLE *SubSysSynch; // rbx
  signed __int64 v8; // rax
  ULONG v9; // ecx
  NTSTATUS v10; // eax
  unsigned int v11; // esi
  __int64 ProcessId; // rax
  HANDLE Object[5]; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  *(_OWORD *)Object = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    SubSysSynch = *(HANDLE **)(a1 + 16);
    if ( SubSysSynch )
    {
      goto LABEL_10;
    }
    SmpUnlockKnownSubSysList((__int64)a3);
    SubSysSynch = (HANDLE *)SmpGetSubSysSynch();
    if ( !SubSysSynch )
    {
      Interval.QuadPart = -50000000LL;
      NtDelayExecution(0, &Interval);
    }
    SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
    if ( (unsigned int)SmpCheckSubSysStatus(a1) )
    {
      break;
    }
    if ( SubSysSynch )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v6 = SubSysSynch;
        SubSysSynch = *(HANDLE **)(a1 + 16);
      }
      else
      {
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), (signed __int64)SubSysSynch, 0LL);
        if ( v8 )
        {
          v6 = SubSysSynch;
          SubSysSynch = (HANDLE *)v8;
        }
      }
LABEL_10:
      _InterlockedIncrement((volatile signed __int32 *)SubSysSynch);
      SmpUnlockKnownSubSysList((__int64)a3);
      if ( v6 )
      {
        SmpDisposeSubSysSynch(v6);
      }
      v9 = 1;
      Object[0] = SubSysSynch[1];
      if ( a2 == 1 )
      {
        v9 = 2;
        Object[1] = *(HANDLE *)(a1 + 32);
      }
      v10 = NtWaitForMultipleObjects(v9, Object, WaitAny, 0, 0LL);
      v11 = v10;
      if ( v10 )
      {
        if ( v10 == STATUS_WAIT_1 )
        {
          ProcessId = SmpGetProcessId(*(void **)(a1 + 48));
          SmLogFailureInt((__int64)"SmpWaitForStatusChange", 965, ProcessId, 0LL, 1);
          v11 = -1073741823;
        }
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SubSysSynch, 0xFFFFFFFF) == 1 )
        {
          SmpDisposeSubSysSynch(SubSysSynch);
        }
        v11 = 0;
      }
      SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
      return v11;
    }
  }
  if ( SubSysSynch )
  {
    SmpDisposeSubSysSynch(SubSysSynch);
  }
  return 0LL;
}
