/*
 * XREFs of ?Initialize@FxDriver@@QEAAJPEBU_UNICODE_STRING@@PEAU_WDF_DRIVER_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 * Callers:
 *     imp_WdfDriverCreate
 * Callees:
 *     ?_Create@FxDisposeList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 *     ?_RequiresRemLock@FxDevice@@SA?AW4FxDeviceRemLockAction@@EE@Z
 *     ?AllocateDriverObjectExtensionAndStoreFxDriver@FxDriver@@QEAAJXZ
 *     ?ConfigureConstraints@FxDriver@@QEAAXPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?MarkNoDeleteDDI@FxObject@@QEAAXW4FxObjectLockState@@@Z
 *     memmove
 *     WPP_IFR_SF_qZ
 */

__int64 __fastcall FxDriver::Initialize(
        FxDriver *this,
        const _UNICODE_STRING *ArgRegistryPath,
        _WDF_DRIVER_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *DriverAttributes)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  __int64 v9; // r9
  _DRIVER_OBJECT *m_DriverObject; // rdx
  int DriverObjectExtensionAndStoreFxDriver; // ebx
  unsigned __int8 v12; // dl
  unsigned int v13; // r8d
  __int64 v14; // r9
  unsigned __int16 Length; // ax
  _FX_DRIVER_GLOBALS *v16; // r10
  unsigned __int16 v17; // cx
  void *v18; // rax
  unsigned __int64 v19; // rbp
  FX_POOL **v20; // rax
  wchar_t *v22; // rax
  wchar_t *Buffer; // rax
  unsigned int DriverInitFlags; // ecx
  _DRIVER_EXTENSION *DriverExtension; // rax
  unsigned __int8 v26; // cl
  bool v27; // zf
  char v28; // cl
  __int64 v29; // r8
  __int64 (__fastcall *v30)(_DEVICE_OBJECT *, _IRP *); // rax
  const _GUID *level; // [rsp+20h] [rbp-48h]
  __m128i v32; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_Globals = this->m_Globals;
  FxObject::MarkNoDeleteDDI(this, ObjectLock);
  this->m_ObjectFlags |= 0x800u;
  FxDriver::ConfigureConstraints(this, DriverAttributes);
  m_DriverObject = this->m_DriverObject.m_DriverObject;
  if ( m_DriverObject )
  {
    DriverObjectExtensionAndStoreFxDriver = FxDisposeList::_Create(
                                              m_Globals,
                                              (_DEVICE_OBJECT *)m_DriverObject,
                                              &this->m_DisposeList,
                                              v9);
    if ( DriverObjectExtensionAndStoreFxDriver >= 0 )
    {
      DriverObjectExtensionAndStoreFxDriver = FxDriver::AllocateDriverObjectExtensionAndStoreFxDriver(this);
      if ( DriverObjectExtensionAndStoreFxDriver >= 0 )
      {
        if ( (Config->DriverInitFlags & 2) == 0 )
        {
          this->m_DriverDeviceAdd.Method = Config->EvtDriverDeviceAdd;
          this->m_DriverUnload.Method = Config->EvtDriverUnload;
        }
        if ( ArgRegistryPath )
        {
          Length = ArgRegistryPath->Length;
          v16 = this->m_Globals;
          this->m_RegistryPath.Length = ArgRegistryPath->Length;
          v32.m128i_i64[0] = 0LL;
          v17 = Length + 2;
          v32.m128i_i64[1] = 256LL;
          v18 = retaddr;
          this->m_RegistryPath.MaximumLength = v17;
          if ( !v16->FxPoolTrackingOn )
          {
            v18 = 0LL;
          }
          v19 = v17;
          v20 = FxPoolAllocator(v16, &v16->FxPoolFrameworks, &v32, v17, v16->Tag, v18);
          this->m_RegistryPath.Buffer = (wchar_t *)v20;
          if ( v20 )
          {
            memmove(v20, ArgRegistryPath->Buffer, ArgRegistryPath->Length);
            this->m_RegistryPath.Buffer[(v19 >> 1) - 1] = 0;
            v22 = wcsrchr(this->m_RegistryPath.Buffer, 0x5Cu);
            if ( v22 )
            {
              Buffer = v22 + 1;
            }
            else
            {
              Buffer = this->m_RegistryPath.Buffer;
            }
            this->m_ServiceName = Buffer;
          }
          else
          {
            *(_DWORD *)&this->m_RegistryPath.Length = 0;
            DriverObjectExtensionAndStoreFxDriver = -1073741670;
          }
        }
        if ( m_Globals->IsDriverCompanion )
        {
          this->m_DriverObject.m_DriverObject->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))FxDriver::AddDevice;
          this->m_DriverObject.m_DriverObject->DriverUnload = FxDriver::Unload;
        }
        else if ( DriverObjectExtensionAndStoreFxDriver >= 0 )
        {
          DriverInitFlags = Config->DriverInitFlags;
          if ( (DriverInitFlags & 2) == 0 )
          {
            DriverExtension = this->m_DriverObject.m_DriverObject->DriverExtension;
            if ( (DriverInitFlags & 1) != 0 )
            {
              DriverExtension->AddDevice = 0LL;
              this->m_DriverObject.m_DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))((unsigned __int64)FxDriver::Unload & -(__int64)(Config->EvtDriverUnload != 0LL));
            }
            else
            {
              DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))FxDriver::AddDevice;
              this->m_DriverObject.m_DriverObject->DriverUnload = FxDriver::Unload;
            }
            v26 = 0;
            do
            {
              v27 = (unsigned int)FxDevice::_RequiresRemLock(v26, 0) == 0;
              v30 = FxDevice::Dispatch;
              if ( !v27 )
              {
                v30 = FxDevice::DispatchWithLock;
              }
              *(_QWORD *)(v14 + v29) = v30;
              v26 = v28 + 1;
              v13 = v29 + 8;
            }
            while ( v26 <= 0x1Bu );
          }
          if ( (_BYTE)KdDebuggerEnabled == 1 && !(_BYTE)KdDebuggerNotPresent )
          {
            this->m_DebuggerConnected = 1;
          }
          if ( (Config->DriverInitFlags & 1) != 0 && !Config->EvtDriverUnload )
          {
            WPP_IFR_SF_qZ(m_Globals, v12, v13, v14, level, this->m_DriverObject.m_DriverObject, &this->m_RegistryPath);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)DriverObjectExtensionAndStoreFxDriver;
}
