/*
 * XREFs of ?EvtLogTransitionThunk@?$IdleStateMachine@VNdisWdfIdle@@@@CAXPEAXW4TransitionType@SmFx@@GGG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EvtLogTransition@NdisWdfIdle@@AEAAXW4TransitionType@SmFx@@W4StateId@?$IdleStateMachine@VNdisWdfIdle@@@@W4EventId@5@1@Z
 */

int __fastcall IdleStateMachine<NdisWdfIdle>::EvtLogTransitionThunk(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  return NdisWdfIdle::EvtLogTransition(a1, a2, a3, a4, a5);
}
