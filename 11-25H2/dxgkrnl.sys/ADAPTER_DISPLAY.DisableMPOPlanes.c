/*
 * XREFs of ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callers:
 *     ?ForcePlanesOff@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsPlaneEnabled@ADAPTER_DISPLAY@@QEAAEII@Z
 *     ?VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer
 *     memset
 */

void __fastcall ADAPTER_DISPLAY::DisableMPOPlanes(ADAPTER_DISPLAY *this, unsigned int a2, char a3)
{
  __int64 v4; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-140h]
  int v16; // [rsp+38h] [rbp-138h]
  int v17; // [rsp+48h] [rbp-128h]
  int v18; // [rsp+50h] [rbp-120h]
  int v19; // [rsp+58h] [rbp-118h]
  _DWORD *v20; // [rsp+F0h] [rbp-80h] BYREF
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v21; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v22; // [rsp+128h] [rbp-48h]
  _DWORD v23[36]; // [rsp+130h] [rbp-40h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 3176LL);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    v8 = a3 == 0;
    while ( (unsigned int)v8 < *(_DWORD *)(v7 + 2992) )
    {
      if ( ADAPTER_DISPLAY::IsPlaneEnabled(this, v4, v8) )
      {
        memset(&v23[1], 0, 0x8CuLL);
        v23[0] = v8;
        v20 = v23;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer(
            v10,
            v9,
            v11,
            *((_QWORD *)this + 2),
            v4,
            v8,
            0,
            v16,
            0,
            v17,
            v18,
            v19,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0);
        }
        v22 = 0LL;
        *(_OWORD *)&v21.VidPnSourceId = 0LL;
        v21.VidPnSourceId = v4;
        memset(&v21.pPostComposition, 0, 24);
        v21.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)&v20;
        v12 = *((_QWORD *)this + 2);
        v21.PlaneCount = 1;
        if ( (int)VIDSCH_EXPORT::VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3(
                    *(VIDSCH_EXPORT **)(*(_QWORD *)(v12 + 3176) + 736LL),
                    *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)(v12 + 3176) + 744LL),
                    &v21) < 0 )
        {
          WdLogSingleEntry3(2LL, (unsigned int)v8, v4, *((_QWORD *)this + 2));
          v15 = *((_QWORD *)this + 2);
          WdLogGlobalForLineNumber = 11222;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to disable MPO plane 0x%I64x in SetVidPnSourceVisibility, VidPnSourceId: 0x%I64x, Adapter 0x%I64x",
            (unsigned int)v8,
            v4,
            v15,
            0LL,
            0LL);
        }
      }
      LODWORD(v8) = v8 + 1;
      v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 3176LL) + 16LL);
    }
    if ( a3 )
    {
      ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(this, 1 << v4);
    }
    else if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v4) )
    {
      VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v4);
      v14 = *((_QWORD *)VidPnSourceOwner + 237);
      if ( v14 == *(_QWORD *)(*((_QWORD *)VidPnSourceOwner + 2) + 16LL) )
      {
        ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v14 + 3168), v4);
      }
    }
  }
}
