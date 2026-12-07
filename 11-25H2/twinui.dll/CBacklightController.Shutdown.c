/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ??1InputGlobalToolHandler@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    PowerSettingUnregisterNotification(v2);
    v3 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 4) = 0LL;
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
