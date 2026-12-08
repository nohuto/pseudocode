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
  _QWORD **v5; // r11
  __int64 v6; // rsi
  _QWORD **v7; // rbx
  NTSTATUS v8; // edi
  __int64 ProcessId; // rax
  _QWORD *v11; // rax
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // [rsp+30h] [rbp-30h] BYREF
  _QWORD **v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int128 v23; // [rsp+50h] [rbp-10h] BYREF

  v1 = a1;
  v21 = 0LL;
  v20 = &v19;
  v19 = &v19;
  v2 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  v22 = v2;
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
          v12 = (volatile signed __int32 *)(v4 + 8);
          if ( !(unsigned int)SmpCheckSubSysStatus(v4) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v4);
            SmpWaitForStatusChange(v13, 0, (int *)&v21);
            if ( (*(_BYTE *)v12 & 4) != 0 )
            {
              SmpDereferenceKnownSubSys((_BYTE *)v4);
              v2 = v22;
              goto LABEL_2;
            }
            SmpDereferenceKnownSubSys((_BYTE *)v4);
          }
          v14 = *(_QWORD *)(v4 + 72);
          v15 = (_QWORD *)(v4 + 72);
          _InterlockedOr(v12, 4u);
          v16 = *v15;
          if ( *(_QWORD **)(*v15 + 8LL) != v15
            || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15)
            || (*v17 = v16, *(_QWORD *)(v16 + 8) = v17, v18 = v20, *v20 != &v19) )
          {
LABEL_11:
            __fastfail(3u);
          }
          v2 = v22;
          *v15 = &v19;
          v15[1] = v18;
          *v18 = v15;
          v20 = (_QWORD **)v15;
          if ( v14 != v2 )
          {
            v4 = v14 - 72;
            if ( *(_DWORD *)(v14 - 8) == (_DWORD)v1 )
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
  if ( v19 != &v19 )
  {
    if ( SmpSessionIdIsInitialSessions(v1) )
    {
      v23 = 0LL;
      SmpSetCoreProcessIds(v1, (_BYTE **)&v23);
      v5 = (_QWORD **)v19;
    }
    v6 = v1;
    while ( 1 )
    {
      if ( v5[1] != &v19 )
      {
        goto LABEL_11;
      }
      v11 = *v5;
      if ( (_QWORD **)(*v5)[1] != v5 )
      {
        goto LABEL_11;
      }
      v19 = *v5;
      v7 = v5 - 9;
      v11[1] = &v19;
      v8 = NtTerminateProcess(*(v5 - 5), 0);
      if ( ((v8 + 0x80000000) & 0x80000000) == 0 && v8 != STATUS_PROCESS_IS_TERMINATING )
      {
        break;
      }
      v8 = NtWaitForSingleObject(v7[4], 0, 0LL);
      if ( v8 < 0 )
      {
        goto LABEL_18;
      }
LABEL_14:
      SmpDereferenceKnownSubSys(v7);
      v5 = (_QWORD **)v19;
      if ( v19 == &v19 )
      {
        return 0LL;
      }
    }
    ProcessId = SmpGetProcessId(v7[4]);
    SmLogFailureInt((__int64)"SmpTerminateProcessAndWait", 91, ProcessId, 0LL, v8);
LABEL_18:
    SmLogFailureInt((__int64)"SmpTerminateCSR", 221, *((unsigned int *)v7 + 6), v6, v8);
    goto LABEL_14;
  }
  return 0LL;
}
