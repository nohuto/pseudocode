/*
 * XREFs of Command_HandleCommandRingStoppedEvent
 * Callers:
 *     Command_HandleCommandCompletionEvent
 * Callees:
 *     Command_InternalSendCommand
 *     Command_ProcessCrbCompletion
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalError
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ii
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 *     XilCommand_WriteDoorbell
 */

char __fastcall Command_HandleCommandRingStoppedEvent(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdi
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 *v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // edx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  char result; // al
  __int64 v23; // rcx
  int MessageGuid; // [rsp+20h] [rbp-30h]
  __int128 v25; // [rsp+40h] [rbp-10h] BYREF

  v25 = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v6 + 1161) )
    {
      Controller_LowerAndTrackIrql((_QWORD *)v6);
      v5 = 1;
    }
  }
  DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
  *(_BYTE *)(a1 + 121) = 0;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v10 = *(_QWORD *)(a1 + 176);
  }
  else
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
  }
  v11 = *(_QWORD *)a2;
  v12 = v10 + 16LL * *(unsigned int *)(a1 + 44);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ii(*(PVOID *)(a1 + 16), v7, v8, v9, MessageGuid);
  }
  if ( v11 == v12 || v11 == *(_QWORD *)(a1 + 56) && !*(_DWORD *)(a1 + 44) )
  {
    v13 = *(__int64 **)(a1 + 80);
    if ( v13 != (__int64 *)(a1 + 80) )
    {
      v14 = *((_DWORD *)v13 + 14);
      v4 = *(_QWORD *)(a1 + 80);
      if ( v14 )
      {
        if ( v14 == 5 || v14 == 10 )
        {
          v4 = 0LL;
        }
      }
      else
      {
        v15 = *v13;
        if ( *(__int64 **)(*v13 + 8) != v13 || (v16 = (_QWORD *)v13[1], *v16 != v4) )
        {
LABEL_36:
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = ++*(_DWORD *)(a1 + 44);
        if ( v17 == *(_DWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 44) = 0;
          v17 = 0;
        }
        XilCommand_AdvanceCommandRingControlDequeuePointer(a1, v17);
      }
    }
    if ( *(_QWORD *)(a1 + 80) != a1 + 80 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x2Au, (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
      }
      XilCommand_WriteDoorbell(a1);
    }
    v18 = (_QWORD *)(a1 + 96);
    v19 = *(_QWORD *)(a1 + 96);
    if ( v19 == a1 + 96 )
    {
      *((_QWORD *)&v25 + 1) = &v25;
      *(_QWORD *)&v25 = &v25;
    }
    else
    {
      *((_QWORD *)&v25 + 1) = *(_QWORD *)(a1 + 104);
      *(_QWORD *)&v25 = v19;
      *(_QWORD *)(v19 + 8) = &v25;
      **((_QWORD **)&v25 + 1) = &v25;
      *(_QWORD *)(a1 + 104) = v18;
      *v18 = v18;
    }
    while ( 1 )
    {
      v20 = v25;
      if ( (__int128 *)v25 == &v25 )
      {
        break;
      }
      if ( *(__int128 **)(v25 + 8) != &v25 )
      {
        goto LABEL_36;
      }
      v21 = *(_QWORD *)v25;
      if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != (_QWORD)v25 )
      {
        goto LABEL_36;
      }
      *(_QWORD *)&v25 = *(_QWORD *)v25;
      *(_QWORD *)(v21 + 8) = &v25;
      Command_InternalSendCommand(a1, v20, v8, v9);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x2Bu, (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)(a1 + 8),
      0LL,
      0LL,
      0x8000LL,
      "After command abort completion, software and hardware dequeue pointers do not match",
      (_OWORD *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 44)),
      a2);
    Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 2u, 4115, 0LL, 0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 36) = 2;
  }
  result = DynamicLock_Release(*(_QWORD *)(a1 + 112));
  if ( v5 )
  {
    result = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  if ( v4 )
  {
    *(_BYTE *)(v4 + 60) = 25;
    Etw_CommandCompleteError(v23, a1, v4, 2);
    return Command_ProcessCrbCompletion(v4, 2LL, 0LL);
  }
  return result;
}
