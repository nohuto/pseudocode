/*
 * XREFs of ??1ApiSetEditionCrit@@QEAA@XZ
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     InputInitialize
 * Callees:
 *     ApiSetLeaveEditionCrit
 */

void __fastcall ApiSetEditionCrit::~ApiSetEditionCrit(ApiSetEditionCrit *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_DWORD *)this )
  {
    if ( !*((_DWORD *)this + 1) )
    {
      ApiSetLeaveEditionCrit((__int64)this, a2, a3, a4);
    }
  }
}
