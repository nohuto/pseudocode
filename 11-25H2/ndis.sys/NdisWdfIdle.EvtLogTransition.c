/*
 * XREFs of ?EvtLogTransition@NdisWdfIdle@@AEAAXW4TransitionType@SmFx@@W4StateId@?$IdleStateMachine@VNdisWdfIdle@@@@W4EventId@5@1@Z
 * Callers:
 *     ?EvtLogTransitionThunk@?$IdleStateMachine@VNdisWdfIdle@@@@CAXPEAXW4TransitionType@SmFx@@GGG@Z
 * Callees:
 *     WPP_RECORDER_SF_qLLLL
 */

int __fastcall NdisWdfIdle::EvtLogTransition(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  _UNKNOWN **v5; // rax
  char v7[4]; // [rsp+30h] [rbp-28h]
  char v8[4]; // [rsp+38h] [rbp-20h]
  char v9[4]; // [rsp+40h] [rbp-18h]
  char v10[4]; // [rsp+48h] [rbp-10h]

  v5 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = a5;
    *(_DWORD *)v9 = a4;
    *(_DWORD *)v8 = a3;
    *(_DWORD *)v7 = a2;
    LODWORD(v5) = WPP_RECORDER_SF_qLLLL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    a2,
                    0xDu,
                    0xBu,
                    (LPGUID)&WPP_dc0d0c0f10983dc717169f88e75f167f_Traceguids,
                    *(_QWORD *)(a1 + 136),
                    *(_DWORD *)v7,
                    *(_DWORD *)v8,
                    *(_DWORD *)v9,
                    *(_DWORD *)v10);
  }
  return (int)v5;
}
