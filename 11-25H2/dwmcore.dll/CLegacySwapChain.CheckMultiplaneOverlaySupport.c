/*
 * XREFs of ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     ?CheckMultiplaneOverlaySupport@COverlayContext@@AEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@AEAAPEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@QEAU2@$$QEAU2@@Z
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?DXGIPlaneFromDwmPlane@@YA?AUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@AEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CLegacySwapChain::CheckMultiplaneOverlaySupport(
        CLegacySwapChain *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        bool *a4)
{
  bool *v4; // r12
  unsigned __int64 v6; // r14
  CD3DDevice *v8; // rcx
  unsigned __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdi
  const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v13; // r12
  __int128 *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  signed __int32 v33; // eax
  bool v34; // r15
  bool v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+34h] [rbp-CCh] BYREF
  int v37; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h]
  bool *v40; // [rsp+58h] [rbp-A8h]
  _DWORD v41[36]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v43; // [rsp+100h] [rbp+0h]
  __int128 v44; // [rsp+110h] [rbp+10h]
  __int128 v45; // [rsp+120h] [rbp+20h]
  __int128 v46; // [rsp+130h] [rbp+30h]
  __int128 v47; // [rsp+140h] [rbp+40h]
  __int128 v48; // [rsp+150h] [rbp+50h]
  __int128 v49; // [rsp+160h] [rbp+60h]
  __int128 v50; // [rsp+170h] [rbp+70h]

  v40 = a4;
  *a4 = 0;
  v4 = a4;
  v6 = a3;
  if ( !*((_QWORD *)this + 33) || *((int *)this + 16) < 1 )
  {
    return 0;
  }
  v8 = (CD3DDevice *)*((_QWORD *)this + 5);
  v35 = 0;
  if ( CD3DDevice::CheckMPOCache(v8, a2, a3, &v35) )
  {
    return v35;
  }
  v39 = 0LL;
  v38 = 0LL;
  v10 = v6;
  std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::reserve(&v38, v6);
  v11 = v39;
  if ( (_DWORD)v6 )
  {
    v12 = *((_QWORD *)&v38 + 1);
    v13 = a2;
    do
    {
      v14 = (__int128 *)DXGIPlaneFromDwmPlane(v41, (__int64)v13);
      v15 = v14[1];
      v42 = *v14;
      v16 = v14[2];
      v43 = v15;
      v17 = v14[3];
      v44 = v16;
      v18 = v14[4];
      v45 = v17;
      v19 = v14[5];
      v46 = v18;
      v20 = v14[6];
      v47 = v19;
      v21 = v14[7];
      v48 = v20;
      v22 = v14[8];
      v49 = v21;
      v50 = v22;
      if ( v12 == v11 )
      {
        std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::_Emplace_reallocate<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>(
          (const void **)&v38,
          (_BYTE *)v12,
          &v42);
        v11 = v39;
        v12 = *((_QWORD *)&v38 + 1);
      }
      else
      {
        v23 = v43;
        *(_OWORD *)v12 = v42;
        v24 = v44;
        *(_OWORD *)(v12 + 16) = v23;
        v25 = v45;
        *(_OWORD *)(v12 + 32) = v24;
        v26 = v46;
        *(_OWORD *)(v12 + 48) = v25;
        v27 = v47;
        *(_OWORD *)(v12 + 64) = v26;
        v28 = v48;
        *(_OWORD *)(v12 + 80) = v27;
        v29 = v49;
        *(_OWORD *)(v12 + 96) = v28;
        v30 = v50;
        *(_OWORD *)(v12 + 112) = v29;
        *(_OWORD *)(v12 + 128) = v30;
        v12 += 144LL;
        *((_QWORD *)&v38 + 1) = v12;
      }
      v13 = (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)((char *)v13 + 144);
      --v10;
    }
    while ( v10 );
    v4 = v40;
  }
  v31 = *((_QWORD *)this + 33);
  v36 = 0;
  v37 = 0;
  v32 = (_QWORD *)v38;
  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, int *))(*(_QWORD *)v31 + 176LL))(
          v31,
          (unsigned int)v6,
          v38,
          &v36,
          &v37);
  if ( v33 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x1D7u, 0LL);
    if ( v32 )
    {
      std::_Deallocate<16,0>(v32, 16 * ((v11 - (__int64)v32) >> 4));
    }
    return 0;
  }
  v34 = v36 == 1;
  if ( v37 )
  {
    *v4 = 1;
  }
  else
  {
    CD3DDevice::AddCheckMPOCache(*((CD3DDevice **)this + 5), a2, v6, v36 == 1);
  }
  if ( v32 )
  {
    std::_Deallocate<16,0>(v32, 16 * ((v11 - (__int64)v32) >> 4));
  }
  return v34;
}
