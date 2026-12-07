/*
 * XREFs of HMChangeOwnerPheProcessWorker
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     HMChangeOwnerPheProcess
 *     HMChangeOwnerProcessWorker
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     EtwTraceUserUpdateHandleOwner
 *     GreDecQuotaCount
 *     GreIncQuotaCount
 */

__int64 __fastcall HMChangeOwnerPheProcessWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r15
  __int64 v7; // r8
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  HANDLE ProcessId; // rax
  unsigned __int8 v15; // cl
  __int64 v16; // rdx
  int EtwUserHandleType; // eax
  int v18; // r8d
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 21016);
  v7 = (unsigned int)((a1 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
  v8 = 5LL * (unsigned int)v7;
  v9 = *(_QWORD *)(v6 + 40LL * (unsigned int)v7 + 8);
  v12 = W32GetUserSessionState(v11, v10, v7);
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 21016) + 40LL * (unsigned int)((a1 - *(_QWORD *)(v12 + 21072)) >> 5));
  --*(_DWORD *)(v9 + 68);
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(v13 + 80) & 8) == 0 && v9 != *(_QWORD *)(a2 + 464) )
  {
    if ( *(_QWORD *)(v13 + 88) )
    {
      GreDecQuotaCount(v9);
      GreIncQuotaCount(*(struct _W32PROCESS **)(a2 + 464));
    }
    if ( *(_QWORD *)(v13 + 96) )
    {
      GreDecQuotaCount(v9);
      GreIncQuotaCount(*(struct _W32PROCESS **)(a2 + 464));
    }
    if ( *(_QWORD *)(v13 + 128) )
    {
      GreDecQuotaCount(v9);
      GreIncQuotaCount(*(struct _W32PROCESS **)(a2 + 464));
    }
  }
  *(_QWORD *)(v13 + 16) = 0LL;
  if ( (*((_BYTE *)&unk_14025300C + 24 * *(unsigned __int8 *)(a1 + 24)) & 4) != 0 )
  {
    *(_QWORD *)(v13 + 24) = *(_QWORD *)(a2 + 464);
  }
  *(_QWORD *)(v6 + 8 * v8 + 8) = *(_QWORD *)(a2 + 464);
  ProcessId = PsGetProcessId(**(PEPROCESS **)(a2 + 464));
  v15 = *(_BYTE *)(a1 + 24);
  *(_QWORD *)(a1 + 8) = ProcessId;
  EtwUserHandleType = GetEtwUserHandleType(v15, v16, (unsigned int)ProcessId & 0xFFFFFFFC);
  EtwTraceUserUpdateHandleOwner(**(_QWORD **)(v6 + 8 * v8), EtwUserHandleType, v18);
  result = *(_QWORD *)(v6 + 8 * v8 + 8);
  ++*(_DWORD *)(result + 68);
  return result;
}
