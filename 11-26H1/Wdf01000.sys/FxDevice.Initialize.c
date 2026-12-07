/*
 * XREFs of ?Initialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 * Callees:
 *     ??0FxNonPagedObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ??0FxPkgGeneral@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@@Z
 *     ??0FxPkgIo@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@@Z
 *     ??0FxWmiIrpHandler@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@G@Z
 *     ?_InitializeContext@FxPrePostCallback@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFCXDEVICE_INIT@@PEAPEAVFxCxPnpPowerCallbackContext@@W4FxCxCallbackType@@@Z
 *     ?ConfigureAutoForwardCleanupClose@FxDevice@@QEAAXPEAUWDFDEVICE_INIT@@@Z
 *     ?ConfigureConstraints@FxDeviceBase@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?FxCalculateObjectTotalSize2@@YAJPEAU_FX_DRIVER_GLOBALS@@GG_KPEA_K@Z
 *     ?FxGetContextSize@@YA_KPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxPoolAddHeaderSize@@YAJPEAU_FX_DRIVER_GLOBALS@@_KPEA_K@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?InstallPackage@FxDevice@@QEAAXPEAVFxPackage@@@Z
 *     memset
 */

__int64 __fastcall FxDevice::Initialize(
        FxDevice *this,
        WDFDEVICE_INIT *DeviceInit,
        _WDF_OBJECT_ATTRIBUTES *DeviceAttributes)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  char v6; // r15
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r9d
  FX_POOL **v10; // rax
  FxDefaultIrpHandler *v11; // rsi
  _WDF_OBJECT_ATTRIBUTES *p_m_RequestAttributes; // rcx
  unsigned __int64 ContextSize; // r12
  _LIST_ENTRY *i; // r14
  unsigned __int64 *p_m_RequestLookasideListElementSize; // rsi
  unsigned __int64 v16; // rdx
  unsigned int v17; // r9d
  FX_POOL **v18; // rax
  FxPkgGeneral *v19; // rax
  unsigned __int64 v20; // rdx
  unsigned int v21; // r9d
  FX_POOL **v22; // rax
  unsigned __int16 v23; // r9
  FxWmiIrpHandler *v24; // rax
  unsigned __int64 v25; // rdx
  unsigned int v26; // r9d
  FX_POOL **v27; // rax
  FxPkgIo *v28; // rax
  bool v29; // zf
  ULONG Tag; // ecx
  void *v31; // rax
  FX_POOL **v32; // rax
  FX_POOL **v33; // rsi
  _LIST_ENTRY *Blink; // rdx
  _WDF_OBJECT_ATTRIBUTES *v35; // rcx
  unsigned int j; // r15d
  __m128i v37; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  char v39; // [rsp+80h] [rbp+8h]

  m_Globals = this->m_Globals;
  this->m_Exclusive = DeviceInit->Exclusive;
  this->m_ObjectFlags |= 0x800u;
  v6 = 0;
  result = FxDeviceBase::ConfigureConstraints(this, DeviceAttributes);
  if ( (int)result >= 0 )
  {
    v10 = FxObjectHandleAlloc2(m_Globals, v8, 0x78uLL, v9, 0LL, 0, FxObjectTypeInternal);
    v11 = (FxDefaultIrpHandler *)v10;
    if ( v10 )
    {
      FxNonPagedObject::FxNonPagedObject((FxNonPagedObject *)v10, (_FX_DRIVER_GLOBALS *)0x1105, 0, m_Globals);
      v11->m_DeviceBase = this;
      v11->__vftable = (FxDefaultIrpHandler_vtbl *)FxDefaultIrpHandler::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    this->m_PkgDefault = v11;
    if ( !v11 )
    {
      return 3221225626LL;
    }
    FxDevice::InstallPackage(this, v11);
    if ( DeviceInit->InitType == FxDeviceInitTypeControlDevice )
    {
      this->m_Legacy = 1;
    }
    p_m_RequestAttributes = &this->m_RequestAttributes;
    if ( DeviceInit->RequestAttributes.Size )
    {
      *(_OWORD *)&p_m_RequestAttributes->Size = *(_OWORD *)&DeviceInit->RequestAttributes.Size;
      *(_OWORD *)&this->m_RequestAttributes.EvtDestroyCallback = *(_OWORD *)&DeviceInit->RequestAttributes.EvtDestroyCallback;
      *(_OWORD *)&this->m_RequestAttributes.ParentObject = *(_OWORD *)&DeviceInit->RequestAttributes.ParentObject;
      this->m_RequestAttributes.ContextTypeInfo = DeviceInit->RequestAttributes.ContextTypeInfo;
    }
    ContextSize = FxGetContextSize(p_m_RequestAttributes);
    for ( i = DeviceInit->CxDeviceInitListHead.Flink; i != &DeviceInit->CxDeviceInitListHead; i = i->Flink )
    {
      v29 = m_Globals->FxPoolTrackingOn == 0;
      Tag = m_Globals->Tag;
      v37.m128i_i64[0] = 0LL;
      v37.m128i_i64[1] = 64LL;
      if ( v29 )
      {
        v31 = 0LL;
      }
      else
      {
        v31 = retaddr;
      }
      v32 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v37, 0x108uLL, Tag, v31);
      v33 = v32;
      if ( !v32 )
      {
        return 3221225626LL;
      }
      v32[2] = 0LL;
      v32[3] = 0LL;
      v32[1] = (FX_POOL *)v32;
      *v32 = (FX_POOL *)v32;
      *((_OWORD *)v32 + 2) = 0LL;
      *((_OWORD *)v32 + 3) = 0LL;
      *((_OWORD *)v32 + 4) = 0LL;
      v32[10] = 0LL;
      memset(v32 + 12, 0, 0xA8uLL);
      *((_BYTE *)v33 + 88) = ++v6;
      v39 = v6;
      v33[2] = (FX_POOL *)i[1].Blink[5].Flink;
      v33[3] = (FX_POOL *)i[2].Blink;
      *((_LIST_ENTRY *)v33 + 2) = i[3];
      *((_LIST_ENTRY *)v33 + 3) = i[4];
      *((_LIST_ENTRY *)v33 + 4) = i[5];
      v33[10] = (FX_POOL *)i[6].Flink;
      Blink = this->m_CxDeviceInfoListHead.Blink;
      if ( Blink->Flink != &this->m_CxDeviceInfoListHead )
      {
        __fastfail(3u);
      }
      *v33 = (FX_POOL *)&this->m_CxDeviceInfoListHead;
      v33[1] = (FX_POOL *)Blink;
      Blink->Flink = (_LIST_ENTRY *)v33;
      this->m_CxDeviceInfoListHead.Blink = (_LIST_ENTRY *)v33;
      i[40].Blink = (_LIST_ENTRY *)v33;
      if ( FxGetContextSize((_WDF_OBJECT_ATTRIBUTES *)&i[3]) > ContextSize )
      {
        ContextSize = FxGetContextSize(v35);
      }
      if ( LOBYTE(i[40].Flink) == 1 )
      {
        for ( j = 0; j < 0x15; ++j )
        {
          result = FxPrePostCallback::_InitializeContext(
                     this->m_Globals,
                     (WDFCXDEVICE_INIT *)i,
                     (FxCxPnpPowerCallbackContext **)&v33[j + 12],
                     j);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        v6 = v39;
      }
    }
    p_m_RequestLookasideListElementSize = &this->m_RequestLookasideListElementSize;
    result = FxCalculateObjectTotalSize2(m_Globals, 0x168u, 0, ContextSize, &this->m_RequestLookasideListElementSize);
    if ( (int)result >= 0 )
    {
      result = FxPoolAddHeaderSize(
                 m_Globals,
                 *p_m_RequestLookasideListElementSize,
                 &this->m_RequestLookasideListElementSize);
      if ( (int)result >= 0 )
      {
        ExInitializeNPagedLookasideList(
          &this->m_RequestLookasideList,
          0LL,
          0LL,
          ExDefaultNonPagedPoolType | 0x200,
          *p_m_RequestLookasideListElementSize,
          m_Globals->Tag,
          0);
        FxDevice::ConfigureAutoForwardCleanupClose(this, DeviceInit);
        v18 = FxObjectHandleAlloc2(m_Globals, v16, 0xD0uLL, v17, 0LL, 0, FxObjectTypeInternal);
        if ( v18 )
        {
          FxPkgGeneral::FxPkgGeneral((FxPkgGeneral *)v18, m_Globals, this);
        }
        else
        {
          v19 = 0LL;
        }
        this->m_PkgGeneral = v19;
        if ( !v19 )
        {
          return 3221225626LL;
        }
        FxDevice::InstallPackage(this, v19);
        v22 = FxObjectHandleAlloc2(m_Globals, v20, 0xD0uLL, v21, 0LL, 0, FxObjectTypeInternal);
        if ( v22 )
        {
          FxWmiIrpHandler::FxWmiIrpHandler((FxWmiIrpHandler *)v22, m_Globals, this, v23);
        }
        else
        {
          v24 = 0LL;
        }
        this->m_PkgWmi = v24;
        if ( !v24 )
        {
          return 3221225626LL;
        }
        FxDevice::InstallPackage(this, v24);
        v27 = FxObjectHandleAlloc2(m_Globals, v25, 0x190uLL, v26, 0LL, 0, FxObjectTypeInternal);
        if ( v27 )
        {
          FxPkgIo::FxPkgIo((FxPkgIo *)v27, m_Globals, this);
        }
        else
        {
          v28 = 0LL;
        }
        this->m_PkgIo = v28;
        if ( !v28 )
        {
          return 3221225626LL;
        }
        FxDevice::InstallPackage(this, v28);
        this->m_PkgIo->m_InCallerContextCallback.m_Method = DeviceInit->IoInCallerContextCallback;
        if ( DeviceInit->RequiresSelfIoTarget )
        {
          this->m_SelfIoTargetNeeded = 1;
        }
        return 0LL;
      }
    }
  }
  return result;
}
