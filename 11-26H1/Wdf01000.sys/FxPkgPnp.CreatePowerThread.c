/*
 * XREFs of ?CreatePowerThread@FxPkgPnp@@IEAAJXZ
 * Callers:
 *     ?QueryForPowerThread@FxPkgFdo@@EEAAJXZ
 *     ?QueryForPowerThread@FxPkgPdo@@EEAAJXZ
 * Callees:
 *     ?_CreateAndInit@FxSystemThread@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ExitThread@FxSystemThread@@QEAAEXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPkgPnp::CreatePowerThread(FxPkgPnp *this)
{
  FxDeviceBase *m_DeviceBase; // r9
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  WDFDEVICE__ *v3; // r8
  bool v5; // zf
  _DEVICE_OBJECT *m_DeviceObject; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int8 v9; // r8
  FxSystemThread *v10; // rbx
  FxSystemThread *pOld; // [rsp+30h] [rbp+8h] BYREF

  m_DeviceBase = this->m_DeviceBase;
  m_Globals = this->m_Globals;
  v3 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  pOld = 0LL;
  v5 = m_DeviceBase->m_ObjectSize == 0;
  m_DeviceObject = m_DeviceBase->m_DeviceObject.m_DeviceObject;
  if ( v5 )
  {
    v3 = 0LL;
  }
  result = FxSystemThread::_CreateAndInit(&pOld, m_Globals, v3, m_DeviceObject);
  if ( (int)result >= 0 )
  {
    v10 = pOld;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_PowerThread, (signed __int64)pOld, 0LL) )
    {
      FxSystemThread::ExitThread(v10, v8, v9);
      v10->DeleteObject(v10);
    }
    this->m_HasPowerThread = 1;
    return 0LL;
  }
  return result;
}
