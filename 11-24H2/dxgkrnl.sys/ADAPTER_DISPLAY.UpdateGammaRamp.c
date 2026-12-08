/*
 * XREFs of ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ColorSpaceTransformInitIdentityTransform
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::UpdateGammaRamp(DXGADAPTER **this, unsigned int a2)
{
  __int64 v2; // r12
  unsigned int v4; // r15d
  DXGADAPTER *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  _WORD *v9; // rdi
  struct DXGK_GAMMA_ADJUSTMENT *v10; // r14
  __int64 v11; // rbx
  _WORD *v12; // rax
  int inited; // eax
  ADAPTER_DISPLAY *v14; // rcx
  char v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  __int64 i; // r8
  int v19; // eax
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 1;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7669;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7669LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this[2] + 624) )
  {
    return 0LL;
  }
  v6 = this[16];
  v7 = 4024 * v2;
  if ( *((_DWORD *)v6 + 1006 * v2 + 184) == 1 && (v8 = *(_QWORD *)((char *)v6 + v7 + 744)) != 0
    || (v8 = *(_QWORD *)((char *)v6 + v7 + 728), v9 = 0LL, v8) )
  {
    v10 = *(struct DXGK_GAMMA_ADJUSTMENT **)(v8 + 8 * v2 + 1704);
    v9 = *(_WORD **)(v8 + 8 * v2 + 1576);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v8 + 8 * v2 + 1576);
      if ( v9 && *((_DWORD *)v9 + 4) == 1 )
      {
        v11 = 0LL;
      }
      v12 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v9 = v12;
      if ( !v12 )
      {
        WdLogSingleEntry1(6LL, v8);
        WdLogGlobalForLineNumber = 7718;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Unable to allocate gamma ramp.",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v8) = -1073741801;
        return (unsigned int)v8;
      }
      v12[20] = 0;
      *(_QWORD *)v12 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *(_QWORD *)v12 = &DXGK_GAMMA_RAMP::`vftable';
      *((_DWORD *)v12 + 2) = 1;
      *((_DWORD *)v12 + 4) = 1;
      *((_QWORD *)v12 + 3) = 0LL;
      *((_QWORD *)v12 + 4) = 0LL;
      if ( v11 )
      {
        inited = DXGK_GAMMA_RAMP::Initialize(
                   (DXGK_GAMMA_RAMP *)v12,
                   (enum _D3DDDI_GAMMARAMP_TYPE)*(_DWORD *)(v11 + 16),
                   *(const void **)(v11 + 32));
      }
      else
      {
        LODWORD(v8) = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v12, D3DDDI_GAMMARAMP_RGB256x3x16, 0LL);
        if ( (int)v8 < 0 )
        {
LABEL_40:
          ReferenceCounted::Release((ReferenceCounted *)v9);
          return (unsigned int)v8;
        }
        inited = ColorSpaceTransformInitIdentityTransform((struct _D3DKMDT_GAMMA_RAMP *)(v9 + 8));
      }
      LODWORD(v8) = inited;
      if ( inited < 0 )
      {
        goto LABEL_40;
      }
      LODWORD(v8) = ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
                      v14,
                      (const struct DXGK_GAMMA_RAMP *)v11,
                      (struct DXGK_GAMMA_RAMP *)v9,
                      v10);
      if ( (int)v8 < 0 )
      {
        goto LABEL_40;
      }
    }
    else if ( v9 )
    {
      _InterlockedAdd((volatile signed __int32 *)v9 + 2, 1u);
    }
  }
  v15 = 0;
  if ( *((_BYTE *)this + 291) )
  {
    if ( DXGADAPTER::IsFullWDDMAdapter(this[2]) )
    {
      v17 = *(_DWORD *)(*(_QWORD *)(v16 + 3176) + 756LL);
      if ( !_bittest(&v17, v2) )
      {
        if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v16) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7785;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"IsCoreResourceExclusiveOwner()",
            7785LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        LODWORD(v8) = ADAPTER_RENDER::SuspendScheduler(*((DXGADAPTER ***)this[2] + 397), 0, 0LL);
        if ( (int)v8 < 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)this);
          WdLogGlobalForLineNumber = 7793;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to suspend scheduler for setting gammaramp in adapter 0x%I64x",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_39;
        }
        v15 = 1;
      }
    }
  }
  LODWORD(v8) = DmmUpdateGammaRampOnVidPnSource(this[2], v2, (const struct DXGK_GAMMA_RAMP *)v9);
  v20 = 0;
  for ( i = 0LL; (int)DmmEnumClientVidPnPathTargetsFromSource(this[2], v2, i, &v20) >= 0 && v20 != -1; i = v4++ )
  {
    v19 = MonitorNotifyDXGIGammaRampChange(this[2], v20);
    v8 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 7824;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v15 )
  {
    ADAPTER_RENDER::ResumeScheduler(*((ADAPTER_RENDER **)this[2] + 397), 0, 0);
  }
LABEL_39:
  if ( v9 )
  {
    goto LABEL_40;
  }
  return (unsigned int)v8;
}
