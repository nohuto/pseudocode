/*
 * XREFs of ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 * Callers:
 *     imp_WdfIoTargetCreate
 * Callees:
 *     ??0FxCREvent@@QEAA@E@Z
 *     ??0FxIoTarget@@QEAA@PEAU_FX_DRIVER_GLOBALS@@G@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxGetContextSize@@YA_KPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall FxIoTargetRemote::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        FxDeviceBase *Device,
        FX_POOL ***Target)
{
  ULONG Tag; // r13d
  unsigned __int64 ContextSize; // rax
  void *v10; // r11
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r14
  int v14; // ebx
  unsigned int v15; // r8d
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  void *v18; // rax
  FX_POOL **v19; // rax
  FX_POOL **v20; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 ContextSizeOverride; // r8
  unsigned __int8 v23; // dl
  signed int v24; // eax
  unsigned int v25; // esi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned int v29; // ebx
  void *ParentObject; // rdx
  FxDeviceBase *m_DeviceBase; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a3; // r15
  bool v34; // zf
  unsigned __int16 v35; // ax
  const void *_a2; // rcx
  const void *_a1; // rdx
  const _GUID *AssignDriverAsDefaultParent; // [rsp+20h] [rbp-40h]
  __m128i v39; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  void *hTarget; // [rsp+A8h] [rbp+48h] BYREF
  FxObject *pParent; // [rsp+B8h] [rbp+58h] BYREF

  pParent = 0LL;
  *Target = 0LL;
  if ( Attributes && (ParentObject = Attributes->ParentObject) != 0LL )
  {
    FxObjectHandleGetPtr(FxDriverGlobals, (unsigned __int64)ParentObject, 0x1000u, (void **)&pParent);
    v39.m128i_i64[0] = 0LL;
    v39.m128i_i64[1] = 5379LL;
    m_DeviceBase = pParent->m_DeviceBase;
    if ( !m_DeviceBase )
    {
      _a1 = (const void *)((unsigned __int64)pParent ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pParent->m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_q(pParent->m_Globals, 2u, 0x14u, 0xBu, WPP_FxDeviceBase_cpp_Traceguids, _a1);
      v29 = -1073741808;
      WPP_IFR_SF_qd(
        FxDriverGlobals,
        2u,
        0xEu,
        0xAu,
        WPP_FxIoTargetRemote_cpp_Traceguids,
        Attributes->ParentObject,
        -1073741808);
      return v29;
    }
    if ( m_DeviceBase != Device )
    {
      m_ObjectSize = Device->m_ObjectSize;
      _a3 = (const void *)((unsigned __int64)Device ^ 0xFFFFFFFFFFFFFFF8uLL);
      v34 = m_ObjectSize == 0;
      v29 = -1073741808;
      v35 = m_DeviceBase->m_ObjectSize;
      if ( v34 )
      {
        _a3 = 0LL;
      }
      _a2 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v35 )
      {
        _a2 = 0LL;
      }
      WPP_IFR_SF_qqqd(
        FxDriverGlobals,
        2u,
        0xEu,
        0xBu,
        WPP_FxIoTargetRemote_cpp_Traceguids,
        Attributes->ParentObject,
        _a2,
        _a3,
        -1073741808);
      return v29;
    }
  }
  else
  {
    pParent = Device;
  }
  Tag = FxDriverGlobals->Tag;
  v39.m128i_i64[1] = 64LL;
  ContextSize = FxGetContextSize(Attributes);
  v11 = -1LL;
  v12 = ContextSize;
  v13 = 560LL;
  v14 = (int)v10;
  if ( ContextSize )
  {
    v27 = (ContextSize + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v27 < v12 )
    {
LABEL_29:
      v29 = -1073741670;
      WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xEu, 0xCu, WPP_FxIoTargetRemote_cpp_Traceguids, 0xC000009A);
      return v29;
    }
    v28 = v27 + 560;
    v13 = -1LL;
    if ( v28 >= 0x230 )
    {
      v13 = v28;
    }
    v14 = v28 < 0x230 ? 0xC0000095 : 0;
  }
  v15 = v13;
  v16 = v13;
  if ( v14 < 0 )
  {
    goto LABEL_39;
  }
  if ( FxDriverGlobals->FxVerifierHandle != (_BYTE)v10 )
  {
    v17 = v13 + 48;
    if ( v13 + 48 >= v13 )
    {
      v11 = v13 + 48;
    }
    v13 = v11;
    v14 = v17 < v16 ? 0xC0000095 : 0;
    if ( v17 < v16 )
    {
LABEL_39:
      WPP_IFR_SF_DDid(FxDriverGlobals, v11, v15, v16, AssignDriverAsDefaultParent, 0x1F8u, (unsigned int)v10, v12, v14);
      v10 = 0LL;
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_29;
  }
  v18 = retaddr;
  v39.m128i_i64[0] = 0LL;
  v39.m128i_i64[1] = 64LL;
  if ( FxDriverGlobals->FxPoolTrackingOn == (_BYTE)v10 )
  {
    v18 = v10;
  }
  v19 = FxPoolAllocator(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks, &v39, v13, Tag, v18);
  v20 = v19;
  if ( v19 )
  {
    if ( FxDriverGlobals->FxVerifierHandle )
    {
      v20 = v19 + 6;
      *(_OWORD *)v19 = 0LL;
      *((_OWORD *)v19 + 1) = 0LL;
      *((_OWORD *)v19 + 2) = 0LL;
      *((_DWORD *)v19 + 8) = 1146058822;
    }
    *((_OWORD *)v20 + 32) = 0LL;
    *((_OWORD *)v20 + 33) = 0LL;
    *((_OWORD *)v20 + 34) = 0LL;
    v20[64] = (FX_POOL *)v20;
    if ( Attributes )
    {
      ContextTypeInfo = Attributes->ContextTypeInfo;
      if ( ContextTypeInfo )
      {
        ContextSizeOverride = Attributes->ContextSizeOverride;
        if ( !ContextSizeOverride )
        {
          ContextSizeOverride = ContextTypeInfo->ContextSize;
        }
        memset(v20 + 70, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      v20[68] = (FX_POOL *)Attributes->ContextTypeInfo;
    }
  }
  if ( !v20 )
  {
    goto LABEL_29;
  }
  FxIoTarget::FxIoTarget((FxIoTarget *)v20, FxDriverGlobals, 0x1F8u);
  *v20 = (FX_POOL *)FxIoTargetRemote::`vftable';
  v20[45] = 0LL;
  v20[46] = 0LL;
  v20[47] = 0LL;
  FxCREvent::FxCREvent((FxCREvent *)v20 + 12, v23);
  memset(v20 + 54, 0, 0x48uLL);
  *((_BYTE *)v20 + 168) = 0;
  v20[52] = 0LL;
  *((_BYTE *)v20 + 424) = 1;
  v20[43] = 0LL;
  v20[45] = 0LL;
  v20[46] = 0LL;
  v20[47] = 0LL;
  v20[44] = 0LL;
  v20[36] = (FX_POOL *)Device->m_Driver;
  v20[12] = (FX_POOL *)Device;
  v20[37] = (FX_POOL *)Device->m_DeviceObject.m_DeviceObject;
  Device->AddIoTarget(Device, (FxIoTarget *)v20);
  v24 = FxObject::Commit((FxObject *)v20, Attributes, &hTarget, pParent, 1u);
  v25 = v24;
  if ( v24 < 0 )
  {
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xEu, 0xDu, WPP_FxIoTargetRemote_cpp_Traceguids, v24);
    FxObject::DeleteFromFailedCreate((FxObject *)v20);
  }
  else
  {
    *Target = v20;
  }
  return v25;
}
