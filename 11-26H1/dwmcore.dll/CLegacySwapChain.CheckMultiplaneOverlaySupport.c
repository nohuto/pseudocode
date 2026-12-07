/*
 * XREFs of ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@AEAAPEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@QEAU2@$$QEAU2@@Z
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?DXGIPlaneFromDwmPlane@@YA?AUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@AEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CLegacySwapChain::CheckMultiplaneOverlaySupport(
        CLegacySwapChain *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        bool *a4)
{
  unsigned __int64 v6; // rdi
  CD3DDevice *v8; // rcx
  unsigned __int64 v10; // rsi
  const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v11; // r15
  __int128 *v12; // rax
  _OWORD *v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int64 v30; // rcx
  signed __int32 v31; // eax
  bool v32; // si
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h]
  __int128 v36; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  int v45[36]; // [rsp+E0h] [rbp-20h] BYREF
  bool v46; // [rsp+1A0h] [rbp+A0h] BYREF
  int v47; // [rsp+1B8h] [rbp+B8h] BYREF

  *a4 = 0;
  v6 = a3;
  if ( !*((_QWORD *)this + 33) || *((int *)this + 16) < 1 )
  {
    return 0;
  }
  v8 = (CD3DDevice *)*((_QWORD *)this + 5);
  v46 = 0;
  if ( CD3DDevice::CheckMPOCache(v8, a2, a3, &v46) )
  {
    return v46;
  }
  v35 = 0LL;
  v34 = 0LL;
  v10 = v6;
  std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::reserve((__int64)&v34, v6);
  if ( (_DWORD)v6 )
  {
    v11 = a2;
    do
    {
      v12 = (__int128 *)DXGIPlaneFromDwmPlane(v45, (__int64)v11);
      v13 = (_OWORD *)*((_QWORD *)&v34 + 1);
      v14 = v12[1];
      v36 = *v12;
      v15 = v12[2];
      v37 = v14;
      v16 = v12[3];
      v38 = v15;
      v17 = v12[4];
      v39 = v16;
      v18 = v12[5];
      v40 = v17;
      v19 = v12[6];
      v41 = v18;
      v20 = v12[7];
      v42 = v19;
      v21 = v12[8];
      v43 = v20;
      v44 = v21;
      if ( *((_QWORD *)&v34 + 1) == v35 )
      {
        std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::_Emplace_reallocate<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>(
          (void **)&v34,
          *((__int64 *)&v34 + 1),
          &v36);
      }
      else
      {
        v22 = v37;
        **((_OWORD **)&v34 + 1) = v36;
        v23 = v38;
        v13[1] = v22;
        v24 = v39;
        v13[2] = v23;
        v25 = v40;
        v13[3] = v24;
        v26 = v41;
        v13[4] = v25;
        v27 = v42;
        v13[5] = v26;
        v28 = v43;
        v13[6] = v27;
        v29 = v44;
        v13[7] = v28;
        v13[8] = v29;
        *((_QWORD *)&v34 + 1) += 144LL;
      }
      v11 = (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)((char *)v11 + 144);
      --v10;
    }
    while ( v10 );
  }
  v30 = *((_QWORD *)this + 33);
  v47 = 0;
  v33 = 0;
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, int *))(*(_QWORD *)v30 + 176LL))(
          v30,
          (unsigned int)v6,
          v34,
          &v47,
          &v33);
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x1D7u, 0LL);
    if ( (_QWORD)v34 )
    {
      std::_Deallocate<16>((void *)v34, 16 * ((v35 - (__int64)v34) >> 4));
    }
    return 0;
  }
  v32 = v47 == 1;
  if ( v33 )
  {
    *a4 = 1;
  }
  else
  {
    CD3DDevice::AddCheckMPOCache(*((CD3DDevice **)this + 5), a2, v6, v47 == 1);
  }
  if ( (_QWORD)v34 )
  {
    std::_Deallocate<16>((void *)v34, 16 * ((v35 - (__int64)v34) >> 4));
  }
  return v32;
}
