/*
 * XREFs of ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?CalcPresentMode@CConversionSwapChain@@IEAAJPEAI@Z
 *     ?IsDirectFlipSupportedOnTarget@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@@Z
 * Callees:
 *     ??$iter_swap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@0@0@Z
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?DXGIPlaneFromDwmPlane@@YA?AUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@AEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?GetBackBuffer@CLegacySwapChain@@UEBAPEAVIDeviceTarget@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?IsEqual@PlaneInfo@CCheckMPOCache@@QEBA_NAEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

bool __fastcall CLegacySwapChain::CheckDirectFlipSupport(
        CLegacySwapChain *this,
        _QWORD *a2,
        enum DXGI_COLOR_SPACE_TYPE a3,
        int *a4,
        _DWORD *a5)
{
  int v9; // eax
  char v10; // bl
  char v11; // r15
  struct IDeviceTarget *(__fastcall *v12)(CLegacySwapChain *); // rax
  struct IDeviceTarget *BackBuffer; // rax
  __int64 v14; // rcx
  struct D2D_SIZE_U (__fastcall *v15)(__int64, int *); // rax
  struct IDeviceTarget *(__fastcall *v16)(CLegacySwapChain *); // rax
  struct IDeviceTarget *v17; // rax
  __int64 v18; // rcx
  struct D2D_SIZE_U (__fastcall *v19)(__int64, int *); // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 *v23; // rbx
  CCheckMPOCache::PlaneInfo **v24; // r15
  __int64 i; // r14
  _OWORD *v26; // rax
  signed __int32 v27; // eax
  bool v28; // bl
  __int64 *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64, int *); // rbx
  __int64 v34; // rax
  signed __int32 v35; // eax
  int v36; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+34h] [rbp-CCh]
  int v38; // [rsp+38h] [rbp-C8h] BYREF
  int v39[36]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v40[8]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  int v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F4h] [rbp-Ch]
  int v47; // [rsp+F8h] [rbp-8h]
  __int128 v48; // [rsp+FCh] [rbp-4h]
  __int128 v49; // [rsp+10Ch] [rbp+Ch]
  __int64 v50; // [rsp+11Ch] [rbp+1Ch]
  int v51; // [rsp+124h] [rbp+24h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+130h] [rbp+30h]
  enum DXGI_COLOR_SPACE_TYPE v54; // [rsp+134h] [rbp+34h]
  int v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+148h] [rbp+48h]
  int v57; // [rsp+150h] [rbp+50h]
  _OWORD v58[9]; // [rsp+160h] [rbp+60h] BYREF

  v9 = ConvertSDRBoostToSDRWhiteLevel(*((float *)this + 24), a3);
  v10 = 0;
  v38 = v9;
  if ( *((_DWORD *)this + 16) == 2 || (v11 = 0, v9) )
  {
    v11 = 1;
  }
  v12 = *(struct IDeviceTarget *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 104LL);
  if ( v12 == CLegacySwapChain::GetBackBuffer )
  {
    BackBuffer = CLegacySwapChain::GetBackBuffer(this);
  }
  else
  {
    BackBuffer = v12(this);
  }
  v14 = (__int64)BackBuffer;
  v15 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)BackBuffer + 88LL);
  if ( v15 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v14, &v36);
  }
  else
  {
    v15(v14, &v36);
  }
  if ( *a4 || a4[1] || a4[2] - *a4 != v36 || a4[3] - a4[1] != v37 )
  {
    goto LABEL_34;
  }
  v16 = *(struct IDeviceTarget *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 104LL);
  v17 = v16 == CLegacySwapChain::GetBackBuffer ? CLegacySwapChain::GetBackBuffer(this) : v16(this);
  v18 = (__int64)v17;
  v19 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 88LL);
  if ( v19 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v18, &v36);
  }
  else
  {
    v19(v18, &v36);
  }
  if ( *a5 || a5[1] || a5[2] - *a5 != v36 || a5[3] - a5[1] != v37 )
  {
LABEL_34:
    v10 = 1;
  }
  if ( !v11 && !v10 )
  {
    if ( (unsigned int)a3 <= DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
    {
      v31 = *a2;
      v32 = *((_QWORD *)this + 33);
      v36 = 0;
      v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v32 + 144LL);
      v34 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v31 + 40))(a2, 0LL);
      v35 = v33(v32, 0LL, v34, &v36);
      if ( v35 >= 0 )
      {
        return v36 != 0;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x183u, 0LL);
    }
    return 0;
  }
  if ( *((int *)this + 16) < 1 )
  {
    return 0;
  }
  memset_0(v40, 0, 0x90uLL);
  v42 = *((_DWORD *)this + 12);
  v41 = a2;
  v51 = 0;
  v43 = v10 != 0 ? 4 : 0;
  v44 = *a4;
  v45 = a4[1];
  v46 = a4[2];
  v47 = a4[3];
  *(_QWORD *)&v48 = *(_QWORD *)a5;
  DWORD2(v48) = a5[2];
  v22 = *((_QWORD *)this + 5);
  HIDWORD(v48) = a5[3];
  v50 = 1LL;
  v49 = v48;
  v52 = 0LL;
  v53 = 0;
  v54 = a3;
  v55 = 0;
  v56 = 2;
  v57 = v38;
  if ( !*(_BYTE *)(v22 + 1757) )
  {
    ++*(_QWORD *)(v22 + 1712);
    *(_BYTE *)(v22 + 1757) = 1;
  }
  v23 = *(__int64 **)(v22 + 1696);
LABEL_24:
  while ( v23 != *(__int64 **)(v22 + 1688) )
  {
    v24 = (CCheckMPOCache::PlaneInfo **)*--v23;
    if ( *(_QWORD *)(*v23 + 8) - *(_QWORD *)*v23 == 76LL )
    {
      for ( i = 0LL; !(_DWORD)i; i = 1LL )
      {
        if ( !CCheckMPOCache::PlaneInfo::IsEqual(
                *v24,
                (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)&v40[144 * i]) )
        {
          goto LABEL_24;
        }
      }
      *(_QWORD *)(*v23 + 480) = *(_QWORD *)(v22 + 1712);
      v30 = (__int64 *)(*(_QWORD *)(v22 + 1696) - 8LL);
      LOBYTE(v21) = *(_BYTE *)(*v23 + 488);
      if ( v23 != v30 )
      {
        std::iter_swap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>>(
          v23,
          v30,
          v20,
          v21);
      }
      return v21;
    }
  }
  v36 = 0;
  v38 = 0;
  v26 = DXGIPlaneFromDwmPlane(v39, (__int64)v40);
  v58[0] = *v26;
  v58[1] = v26[1];
  v58[2] = v26[2];
  v58[3] = v26[3];
  v58[4] = v26[4];
  v58[5] = v26[5];
  v58[6] = v26[6];
  v58[7] = v26[7];
  v58[8] = v26[8];
  v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, _OWORD *, int *, int *))(**((_QWORD **)this + 33) + 176LL))(
          *((_QWORD *)this + 33),
          1LL,
          v58,
          &v36,
          &v38);
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x16Bu, 0LL);
    return 0;
  }
  v28 = v36 == 1;
  if ( !v38 )
  {
    CD3DDevice::AddCheckMPOCache(
      *((CD3DDevice **)this + 5),
      (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)v40,
      1u,
      v36 == 1);
  }
  return v28;
}
