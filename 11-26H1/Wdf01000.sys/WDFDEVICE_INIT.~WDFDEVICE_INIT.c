/*
 * XREFs of ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callers:
 *     ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?CreateDevice@FxChildList@@IEAAEPEAUFxDeviceDescriptionEntry@@PEAE@Z
 * Callees:
 *     ??1PdoInit@@QEAA@XZ
 *     ??1WDFCXDEVICE_INIT@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 *     ?_CleanupList@FxDeviceText@@SAXPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall WDFDEVICE_INIT::~WDFDEVICE_INIT(WDFDEVICE_INIT *this)
{
  FxPnpStateCallback *PnpStateCallbacks; // rcx
  FxPowerStateCallback *PowerStateCallbacks; // rcx
  FxPowerPolicyStateCallback *PowerPolicyStateCallbacks; // rcx
  FxString *DeviceName; // rcx
  PdoInit *p_Pdo; // rsi
  FxString *DeviceID; // rcx
  FxString *InstanceID; // rcx
  FxString *ContainerID; // rcx
  FxString *Sddl; // rcx
  FxIrpPreprocessInfo *PreprocessInfo; // rcx
  FxUserObject *CxContextObject; // rcx
  _LIST_ENTRY *p_CxDeviceInitListHead; // rdi
  WDFCXDEVICE_INIT *Flink; // rbx
  _LIST_ENTRY *v15; // rax

  PnpStateCallbacks = this->PnpPower.PnpStateCallbacks;
  if ( PnpStateCallbacks )
  {
    FxPoolFree(PnpStateCallbacks);
  }
  PowerStateCallbacks = this->PnpPower.PowerStateCallbacks;
  if ( PowerStateCallbacks )
  {
    FxPoolFree(PowerStateCallbacks);
  }
  PowerPolicyStateCallbacks = this->PnpPower.PowerPolicyStateCallbacks;
  if ( PowerPolicyStateCallbacks )
  {
    FxPoolFree(PowerPolicyStateCallbacks);
  }
  DeviceName = this->DeviceName;
  if ( DeviceName )
  {
    DeviceName->DeleteObject(DeviceName);
  }
  p_Pdo = &this->Pdo;
  DeviceID = this->Pdo.DeviceID;
  if ( DeviceID )
  {
    DeviceID->DeleteObject(DeviceID);
  }
  InstanceID = this->Pdo.InstanceID;
  if ( InstanceID )
  {
    InstanceID->DeleteObject(InstanceID);
  }
  ContainerID = this->Pdo.ContainerID;
  if ( ContainerID )
  {
    ContainerID->DeleteObject(ContainerID);
  }
  FxDeviceText::_CleanupList(&this->Pdo.DeviceText);
  Sddl = this->Security.Sddl;
  if ( Sddl )
  {
    Sddl->DeleteObject(Sddl);
  }
  PreprocessInfo = this->PreprocessInfo;
  if ( PreprocessInfo )
  {
    FxIrpPreprocessInfo::`scalar deleting destructor'(PreprocessInfo);
  }
  CxContextObject = this->CxContextObject;
  if ( CxContextObject )
  {
    CxContextObject->DeleteObject(CxContextObject);
  }
  p_CxDeviceInitListHead = &this->CxDeviceInitListHead;
  while ( 1 )
  {
    Flink = (WDFCXDEVICE_INIT *)p_CxDeviceInitListHead->Flink;
    if ( p_CxDeviceInitListHead->Flink == p_CxDeviceInitListHead )
    {
      break;
    }
    if ( Flink->ListEntry.Blink != p_CxDeviceInitListHead
      || (v15 = Flink->ListEntry.Flink, (WDFCXDEVICE_INIT *)Flink->ListEntry.Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_CxDeviceInitListHead->Flink = v15;
    v15->Blink = p_CxDeviceInitListHead;
    Flink->ListEntry.Blink = (_LIST_ENTRY *)Flink;
    Flink->ListEntry.Flink = (_LIST_ENTRY *)Flink;
    if ( Flink )
    {
      WDFCXDEVICE_INIT::~WDFCXDEVICE_INIT(Flink);
      FxStump::operator delete(Flink);
    }
  }
  PdoInit::~PdoInit(p_Pdo);
}
