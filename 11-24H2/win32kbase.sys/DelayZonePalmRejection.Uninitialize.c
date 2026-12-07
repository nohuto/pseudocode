/*
 * XREFs of ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 * Callers:
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?ClearInputPanelRects@DelayZoneTelemetry@@QEAAXXZ
 *     ?FreeDelayZoneList@DelayZonePalmRejection@@AEAAXXZ
 *     ?UnlockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall DelayZonePalmRejection::Uninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  DelayZonePalmRejection **v3; // rbx
  __int64 v4; // r8
  DelayZoneTelemetry *v5; // rcx

  v3 = (DelayZonePalmRejection **)(W32GetUserSessionState(a1, a2) + 18416);
  if ( *v3 )
  {
    DelayZonePalmRejection::UnlockTouchDeviceHandle(*v3, v2, v4);
    v5 = (DelayZoneTelemetry *)*((_QWORD *)*v3 + 15);
    if ( v5 )
    {
      DelayZoneTelemetry::ClearInputPanelRects(v5);
      GreDeleteFastMutex(*((char **)*v3 + 15));
      *((_QWORD *)*v3 + 15) = 0LL;
    }
    DelayZonePalmRejection::FreeDelayZoneList(*v3);
    GreDeleteFastMutex((char *)*v3);
    *v3 = 0LL;
  }
}
