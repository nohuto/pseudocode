/*
 * XREFs of PopDiagTraceFxComponentLatency
 * Callers:
 *     PoFxSetComponentLatency
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PopDiagTraceFxComponentLatency(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // r11
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+Fh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+17h] BYREF
  int *v13; // [rsp+68h] [rbp+27h]
  __int64 v14; // [rsp+70h] [rbp+2Fh]
  __int64 *v15; // [rsp+78h] [rbp+37h]
  __int64 v16; // [rsp+80h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+A0h] [rbp+5Fh] BYREF
  int v18; // [rsp+B0h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+B8h] [rbp+77h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  v19 = a3;
  v18 = a2;
  v11 = a1;
  v5 = a2;
  if ( a1 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( v6 )
    {
      v7 = 3LL
         * ((unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 896), 1u) % *(_DWORD *)(v6 + 880));
      v8 = *(_QWORD *)(v6 + 888);
      *(_QWORD *)(v8 + 8 * v7) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v8 + 8 * v7 + 8) = 9;
      *(_BYTE *)(v8 + 8 * v7 + 9) = v5;
      *(_WORD *)(v8 + 8 * v7 + 10) = KeGetCurrentPrcb()->Number;
      *(_WORD *)(v8 + 8 * v7 + 12) = KeGetCurrentThread()[1].CycleTime;
      CurrentThread = KeGetCurrentThread();
      *(_WORD *)(v8 + 8 * v7 + 14) = CurrentThread[1].CurrentRunTime;
      *(_QWORD *)(v8 + 8 * v7 + 16) = a3;
    }
  }
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v9 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v9 + 96))
      && ((LOBYTE(CurrentThread) = *(_BYTE *)(v9 + 100), (unsigned __int8)CurrentThread >= 4u) || !(_BYTE)CurrentThread)
      && (LODWORD(CurrentThread) = *(_DWORD *)(v9 + 112), ((unsigned __int16)CurrentThread & 0x100) != 0)
      && (LOBYTE(CurrentThread) = 0, (*(_QWORD *)(v9 + 120) & 0x100LL) == *(_QWORD *)(v9 + 120))
      || *(_WORD *)(PopDiagHandle + 102)
      && (LOBYTE(CurrentThread) = EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL),
          (_BYTE)CurrentThread) )
    {
      UserData.Ptr = (ULONGLONG)&v11;
      *(_QWORD *)&UserData.Size = 8LL;
      v13 = &v18;
      v14 = 4LL;
      v15 = &v19;
      v16 = 8LL;
      LOBYTE(CurrentThread) = EtwWriteEx(
                                PopDiagHandle,
                                &POP_ETW_EVENT_COMPONENT_LATENCY,
                                0LL,
                                1u,
                                0LL,
                                0LL,
                                3u,
                                &UserData);
    }
  }
  return (char)CurrentThread;
}
