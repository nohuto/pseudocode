/*
 * XREFs of ?PostCreateDeviceInitialize@FxPkgPnp@@QEAAJXZ
 * Callers:
 *     ?PdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?PostCreateDeviceInitialize@FxPkgFdo@@QEAAJXZ
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?Allocate@MxWorkItem@@QEAAJPEAU_DEVICE_OBJECT@@PEAX@Z
 *     ?AllocateCompanionTarget@FxDevice@@QEAAJPEAPEAVFxCompanionTarget@@@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 *     __security_check_cookie
 *     LibraryLogEvent
 *     RtlStringCchPrintfW
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgPnp::PostCreateDeviceInitialize(FxPkgPnp *this, __int64 a2, void *a3)
{
  signed int v4; // edi
  void *v5; // r8
  unsigned __int16 v6; // r9
  void *v8; // r8
  FxCompanionLibrary *v9; // rcx
  FxDevice *m_Device; // rdx
  char IsCompanionRequiredForDevice; // al
  __int64 v12; // r8
  unsigned int v13; // r9d
  wchar_t *v14; // rdi
  int CompanionTarget; // eax
  int v16; // esi
  unsigned int _a1; // [rsp+28h] [rbp-110h]
  const wchar_t *companionName; // [rsp+30h] [rbp-108h] BYREF
  wchar_t insertString[104]; // [rsp+40h] [rbp-F8h] BYREF

  this->m_PnpMachine.m_PkgPnp = this;
  this->m_PnpMachine.m_EventWorker = FxPkgPnp::_PnpProcessEventInner;
  this->m_PnpMachine.m_EventWorkerContext = 0LL;
  v4 = MxWorkItem::Allocate(&this->m_PnpMachine.m_WorkItem, (_DEVICE_OBJECT *)FxLibraryGlobals.DriverObject, a3);
  if ( v4 < 0 )
  {
    v6 = 32;
LABEL_3:
    WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, v6, WPP_FxPkgPnp_cpp_Traceguids, v4);
    return (unsigned int)v4;
  }
  this->m_PowerMachine.m_PkgPnp = this;
  this->m_PowerMachine.m_EventWorker = FxPkgPnp::_PowerProcessEventInner;
  this->m_PowerMachine.m_EventWorkerContext = 0LL;
  v4 = MxWorkItem::Allocate(&this->m_PowerMachine.m_WorkItem, this->m_DeviceBase->m_DeviceObject.m_DeviceObject, v5);
  if ( v4 < 0 )
  {
    v6 = 33;
    goto LABEL_3;
  }
  this->m_PowerPolicyMachine.m_PkgPnp = this;
  this->m_PowerPolicyMachine.m_EventWorker = FxPkgPnp::_PowerPolicyProcessEventInner;
  this->m_PowerPolicyMachine.m_EventWorkerContext = 0LL;
  v4 = MxWorkItem::Allocate(
         &this->m_PowerPolicyMachine.m_WorkItem,
         this->m_DeviceBase->m_DeviceObject.m_DeviceObject,
         v8);
  if ( v4 < 0 )
  {
    v6 = 34;
    goto LABEL_3;
  }
  m_Device = this->m_Device;
  companionName = 0LL;
  IsCompanionRequiredForDevice = FxCompanionLibrary::IsCompanionRequiredForDevice(
                                   v9,
                                   m_Device,
                                   (FX_POOL ***)&companionName);
  v14 = (wchar_t *)companionName;
  if ( IsCompanionRequiredForDevice )
  {
    CompanionTarget = FxDevice::AllocateCompanionTarget(this->m_Device, &this->m_CompanionTarget, v12, v13);
    v16 = CompanionTarget;
    if ( CompanionTarget < 0 )
    {
      _a1 = CompanionTarget;
      if ( (int)RtlStringCchPrintfW(
                  insertString,
                  0x64uLL,
                  L"Service:%S, Companion:%s, Status:0x%x",
                  this->m_Globals->Public.DriverName,
                  v14,
                  _a1) >= 0 )
      {
        LibraryLogEvent(FxLibraryGlobals.DriverObject, -2147024893, v16, insertString, 0LL, 0);
      }
    }
    else
    {
      FxObject::AddRef(
        this->m_CompanionTarget,
        this,
        1413,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
    }
    this->m_CompanionTargetStatus = v16;
  }
  if ( v14 )
  {
    FxPoolFree(v14);
  }
  return 0LL;
}
