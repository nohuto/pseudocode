/*
 * XREFs of ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?OpenIndirectSwapchain@CD3DDevice@@QEAAJPEAX0W4DXGI_INTERNAL_INDIRECT_SWAP_CHAIN_FLAG@@KPEAPEAUIDXGIIndirectSwapChain@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::ProcessCreate(
        CIndirectSwapchainRenderTarget *this,
        struct CResourceTable *a2,
        struct _LUID *a3)
{
  CD3DDevice *v5; // rsi
  struct CVisual *Resource; // rax
  void *v7; // r14
  int v8; // ebx
  DWORD v9; // r9d
  signed __int32 Device; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  signed __int32 v13; // eax
  int updated; // eax
  int v15; // r15d
  int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // rcx
  CComposition *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-69h]
  unsigned int v22; // [rsp+20h] [rbp-69h]
  struct CD3DDevice *v23; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h] BYREF
  __int64 v25; // [rsp+40h] [rbp-49h] BYREF
  struct CVisual *v26; // [rsp+48h] [rbp-41h]
  int v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 v28; // [rsp+54h] [rbp-35h]
  __int64 v29; // [rsp+64h] [rbp-25h]
  __int128 v30; // [rsp+70h] [rbp-19h] BYREF
  enum DXGI_FORMAT v31[4]; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp+7h]
  int v33; // [rsp+98h] [rbp+Fh]

  v24 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  Resource = (struct CVisual *)CResourceTable::GetResource((__int64)a2, a3[3].LowPart, 0xB4u);
  v7 = (void *)a3[1];
  v26 = Resource;
  v25 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v30 = 0LL;
  *(_OWORD *)v31 = 0LL;
  if ( !Resource )
  {
    v8 = -2003303421;
    v9 = -2003303421;
    v22 = 29;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v22, 0LL);
    goto LABEL_23;
  }
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, a3[2], &v23);
  v8 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x21u, 0LL);
    v5 = v23;
    goto LABEL_23;
  }
  v5 = v23;
  v13 = CD3DDevice::OpenIndirectSwapchain((__int64)v23, (__int64)v7, v11, v12, v21, &v24);
  v8 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x29u, 0LL);
    goto LABEL_23;
  }
  v7 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v24 + 56LL))(v24, 0LL, (char *)this + 2776);
  v8 = updated;
  if ( updated < 0 )
  {
    v22 = 50;
    goto LABEL_20;
  }
  updated = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 347))(
              *((_QWORD *)this + 347),
              &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
              &v25);
  v8 = updated;
  if ( updated < 0 )
  {
    v22 = 51;
    goto LABEL_20;
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 80LL))(v25, &v30);
  v15 = v30;
  v16 = DWORD1(v30);
  updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, v31[0]);
  v8 = updated;
  if ( updated < 0 )
  {
    v22 = 59;
    goto LABEL_20;
  }
  updated = CRenderTarget::SetRootVisual((CResource **)this, v26);
  v8 = updated;
  if ( updated < 0 )
  {
    v22 = 62;
    goto LABEL_20;
  }
  v17 = v24;
  *((_QWORD *)this + 346) = v24;
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  }
  *((_DWORD *)this + 30) = v15;
  *((_DWORD *)this + 31) = v16;
  *((_DWORD *)this + 698) = v15;
  *((_DWORD *)this + 699) = v16;
  *((struct _LUID *)this + 348) = a3[2];
  *((_BYTE *)this + 2760) = 1;
  updated = CIndirectSwapchainRenderTarget::CreateRenderTargetForAcquiredBuffer(this);
  v8 = updated;
  if ( updated < 0 )
  {
    v22 = 75;
LABEL_20:
    v9 = updated;
    goto LABEL_3;
  }
  COffScreenRenderTarget::ReleaseRenderTargets(this);
  COffScreenRenderTarget::UpdateTransformAndTreeBounds(this);
LABEL_23:
  if ( *((_QWORD *)this + 347) )
  {
    LODWORD(v23) = 2;
    (*(void (__fastcall **)(__int64, __int64, struct CD3DDevice **))(*(_QWORD *)v24 + 64LL))(v24, 4LL, &v23);
    v18 = *((_QWORD *)this + 347);
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      *((_QWORD *)this + 347) = 0LL;
    }
  }
  if ( v8 < 0 )
  {
    CIndirectSwapchainRenderTarget::Unregister(this);
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(v25);
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v5 )
  {
    CD3DDevice::Release(v5);
  }
  if ( v7 )
  {
    CloseHandle(v7);
  }
  v19 = (CComposition *)*((_QWORD *)this + 3);
  v27 = 19;
  v28 = 0LL;
  DWORD1(v28) = v8;
  v29 = 0LL;
  CComposition::NotifyHelper(v19, (struct MIL_MESSAGE *)&v27);
  return 0LL;
}
