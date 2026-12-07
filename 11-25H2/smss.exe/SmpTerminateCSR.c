/*
 * XREFs of SmpTerminateCSR
 * Callers:
 *     SmpDestroyControlBlock
 *     SmpStartCsr
 *     SmpStopCsr
 * Callees:
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDereferenceKnownSubSys
 *     SmpGetProcessId
 *     SmpSessionIdIsInitialSessions
 *     SmpSetCoreProcessIds
 *     SmpWaitForStatusChange
 */

__int64 __fastcall SmpTerminateCSR(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _QWORD *i; // rax
  __int64 v4; // rsi
  __int64 v5; // r8
  _QWORD **v6; // r11
  __int64 v7; // rsi
  _QWORD **v8; // rbx
  NTSTATUS v9; // edi
  __int64 ProcessId; // rax
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // [rsp+30h] [rbp-30h] BYREF
  _QWORD **v21; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int128 v24; // [rsp+50h] [rbp-10h] BYREF

  v1 = a1;
  v22 = 0LL;
  v21 = &v20;
  v20 = &v20;
  v2 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  v23 = v2;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
LABEL_2:
  for ( i = *(_QWORD **)v2; i != (_QWORD *)v2; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 2) == (_DWORD)v1 )
    {
      v4 = (__int64)(i - 9);
      if ( i != (_QWORD *)72 )
      {
        while ( 1 )
        {
          v13 = (volatile signed __int32 *)(v4 + 8);
          if ( !(unsigned int)SmpCheckSubSysStatus(v4) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v4);
            SmpWaitForStatusChange(v14, 0, (int *)&v22);
            if ( (*(_BYTE *)v13 & 4) != 0 )
            {
              SmpDereferenceKnownSubSys((_BYTE *)v4);
              v2 = v23;
              goto LABEL_2;
            }
            SmpDereferenceKnownSubSys((_BYTE *)v4);
          }
          v15 = *(_QWORD *)(v4 + 72);
          v16 = (_QWORD *)(v4 + 72);
          _InterlockedOr(v13, 4u);
          v17 = *v16;
          if ( *(_QWORD **)(*v16 + 8LL) != v16
            || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16)
            || (*v18 = v17, *(_QWORD *)(v17 + 8) = v18, v19 = v21, *v21 != &v20) )
          {
LABEL_11:
            __fastfail(3u);
          }
          v2 = v23;
          *v16 = &v20;
          v16[1] = v19;
          *v19 = v16;
          v21 = (_QWORD **)v16;
          if ( v15 != v2 )
          {
            v4 = v15 - 72;
            if ( *(_DWORD *)(v15 - 8) == (_DWORD)v1 )
            {
              continue;
            }
          }
          goto LABEL_6;
        }
      }
      break;
    }
  }
LABEL_6:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
  if ( v20 != &v20 )
  {
    if ( SmpSessionIdIsInitialSessions(v1) )
    {
      LOBYTE(v5) = 1;
      v24 = 0LL;
      SmpSetCoreProcessIds(v1, (_BYTE **)&v24, v5);
      v6 = (_QWORD **)v20;
    }
    v7 = v1;
    while ( 1 )
    {
      if ( v6[1] != &v20 )
      {
        goto LABEL_11;
      }
      v12 = *v6;
      if ( (_QWORD **)(*v6)[1] != v6 )
      {
        goto LABEL_11;
      }
      v20 = *v6;
      v8 = v6 - 9;
      v12[1] = &v20;
      v9 = NtTerminateProcess(*(v6 - 5), 0);
      if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != STATUS_PROCESS_IS_TERMINATING )
      {
        break;
      }
      v9 = NtWaitForSingleObject(v8[4], 0, 0LL);
      if ( v9 < 0 )
      {
        goto LABEL_18;
      }
LABEL_14:
      SmpDereferenceKnownSubSys(v8);
      v6 = (_QWORD **)v20;
      if ( v20 == &v20 )
      {
        return 0LL;
      }
    }
    ProcessId = SmpGetProcessId(v8[4]);
    SmLogFailureInt((__int64)"SmpTerminateProcessAndWait", 91, ProcessId, 0LL, v9);
LABEL_18:
    SmLogFailureInt((__int64)"SmpTerminateCSR", 221, *((unsigned int *)v8 + 6), v7, v9);
    goto LABEL_14;
  }
  return 0LL;
}
