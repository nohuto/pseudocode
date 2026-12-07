/*
 * XREFs of ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     EtwInitializeAsyncKeyMonitor
 * Callees:
 *     GreDeleteFastMutex
 */

CAsyncKeyEventMonitor *__fastcall CAsyncKeyEventMonitor::`scalar deleting destructor'(CAsyncKeyEventMonitor *this)
{
  if ( this )
  {
    GreDeleteFastMutex((char *)this);
  }
  return this;
}
