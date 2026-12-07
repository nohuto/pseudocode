/*
 * XREFs of PinGoToFullPowerState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall PinGoToFullPowerState(PKSPIN Pin, unsigned int State)
{
  _QWORD *Context; // rdi
  __int64 v5; // r8
  __int64 (__fastcall *v6)(PKSPIN, _QWORD, __int64); // rbp
  char v7; // bl
  char v8; // dl
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-68h]

  Context = Pin->Context;
  v5 = *(_QWORD *)(Context[18] + 128LL);
  v6 = *(__int64 (__fastcall **)(PKSPIN, _QWORD, __int64))(v5 + 40);
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(v5) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      2u,
      0xCu,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  if ( !*((_BYTE *)Context + 168) )
  {
    v9 = 0;
    if ( v6 )
    {
      v9 = v6(Pin, State, v5);
    }
    *((_BYTE *)Context + 168) = 1;
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          2u,
          0xDu,
          (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
      }
    }
  }
}
