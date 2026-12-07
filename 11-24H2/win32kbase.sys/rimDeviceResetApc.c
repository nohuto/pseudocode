/*
 * XREFs of rimDeviceResetApc
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CompleteDeviceResetRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ApiSetEnterEditionCrit
 *     ApiSetLeaveEditionCrit
 *     RIMDeliverDeviceResetRequest
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimDeviceResetApc(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _BYTE v27[192]; // [rsp+50h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  v9 = ApiSetEnterEditionCrit(v6, v5, v7, v8);
  InputTraceLogging::RIM::CompleteDeviceResetRequest((const struct RIMDEV *)ApcContext, v10, v11, v12);
  v15 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v14 = WPP_GLOBAL_Control->Flags[0];
    if ( (v14 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v15 = 1;
    }
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v14, v13);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xCu,
      &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids,
      ApcContext);
  }
  if ( IoStatusBlock->Status >= 0 )
  {
    v18 = *((_QWORD *)ApcContext + 40);
    RIMLockExclusive((PULONG_PTR)(v18 + 104));
    v22 = *((_DWORD *)ApcContext + 42);
    if ( (v22 & 0x200000) == 0 )
    {
      *((_DWORD *)ApcContext + 42) = v22 | 0x200000;
      ZwSetEvent(*(HANDLE *)(v18 + 344), 0LL);
    }
    RIMDeliverDeviceResetRequest((char *)ApcContext, v19, v20, v21);
    RIMUnlockExclusive((unsigned __int64 *)(v18 + 104));
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  if ( !v9 )
  {
    ApiSetLeaveEditionCrit(v24, v23, v25, v26);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27, v23, v25, v26);
}
