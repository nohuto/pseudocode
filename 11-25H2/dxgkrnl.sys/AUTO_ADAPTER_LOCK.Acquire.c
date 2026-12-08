/*
 * XREFs of ?Acquire@AUTO_ADAPTER_LOCK@@QEAAJXZ
 * Callers:
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 */

__int64 __fastcall AUTO_ADAPTER_LOCK::Acquire(AUTO_ADAPTER_LOCK *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 9) )
  {
    return 0LL;
  }
  result = DpiAcquireCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)this, *((_BYTE *)this + 8));
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 9) = 1;
  }
  return result;
}
