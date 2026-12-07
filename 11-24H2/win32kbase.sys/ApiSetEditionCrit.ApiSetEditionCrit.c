/*
 * XREFs of ??0ApiSetEditionCrit@@QEAA@H@Z
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     InputInitialize
 * Callees:
 *     ApiSetEnterEditionCrit
 */

ApiSetEditionCrit *__fastcall ApiSetEditionCrit::ApiSetEditionCrit(
        ApiSetEditionCrit *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = ApiSetEnterEditionCrit((__int64)this, a2, a3, a4);
  return this;
}
