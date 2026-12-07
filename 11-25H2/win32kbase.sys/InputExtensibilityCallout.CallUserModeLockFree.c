/*
 * XREFs of ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 * Callers:
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     InvokeMouseCursorPositionCallout
 * Callees:
 *     ApiSetEditionInputExtensibilityCallout
 *     IsInputThread
 *     IsKSTThread
 */

void __fastcall InputExtensibilityCallout::CallUserModeLockFree(
        InputExtensibilityCallout *this,
        struct _CLIENT_DEVICE_NOTIFICATION *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( !IsInputThread((__int64)this, (__int64)a2, a3) && !IsKSTThread(v6, v5) )
  {
    KeBugCheck(0x164u);
  }
  ApiSetEditionInputExtensibilityCallout(*(_QWORD *)this, (__int64)a2, v7, v8);
}
