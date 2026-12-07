/*
 * XREFs of ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 * Callers:
 *     RIMUnInitialize
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeSpecificDevWorker
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall dumpRimDevLeaksAndCleanup(struct _LIST_ENTRY *a1, char *a2)
{
  struct _LIST_ENTRY *Flink; // rdi
  WPP_TRACE_CONTROL_BLOCK **v4; // r8
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  struct _LIST_ENTRY *v8; // rbx
  char v9; // si
  char v10; // bp
  __int64 v11; // rax
  char v12; // si
  char v13; // bp
  __int64 v14; // rax
  _LIST_ENTRY *Blink; // rsi
  __int64 v16; // rbx

  Flink = a1->Flink;
  if ( a1->Flink == a1 )
  {
    return 0LL;
  }
  v4 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      2u,
      1u,
      0xCu,
      (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
      "RIMDevObj leaks");
    v4 = &WPP_GLOBAL_Control;
  }
  do
  {
    v8 = Flink - 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 20520),
        2u,
        1u,
        0xDu,
        (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
        &Flink[-1]);
      v4 = &WPP_GLOBAL_Control;
    }
    Flink = Flink->Flink;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 20520),
        2u,
        1u,
        0xEu,
        (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
    }
    if ( BYTE1(v8->Blink) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 162);
    }
    Blink = v8[24].Blink;
    v16 = (unsigned __int64)&v8[4].Blink & -(__int64)(v8 != 0LL);
    if ( !Blink )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 170);
    }
    RIMFreeSpecificDevWorker((__int64)Blink, v16, (__int64)v4);
    ObfDereferenceObject(Blink);
    v4 = &WPP_GLOBAL_Control;
  }
  while ( Flink != a1 );
  return 1LL;
}
