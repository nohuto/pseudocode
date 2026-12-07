/*
 * XREFs of ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?CalcPresentMode@CConversionSwapChain@@IEAAJPEAI@Z
 * Callees:
 *     ??$iter_swap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@0@0@Z
 *     ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?DXGIPlaneFromDwmPlane@@YA?AUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@AEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?Matches@CCheckMPOCache@@QEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

bool __fastcall CLegacySwapChain::CheckDirectFlipSupport(
        __int64 a1,
        _QWORD *a2,
        enum DXGI_COLOR_SPACE_TYPE a3,
        int *a4,
        _DWORD *a5)
{
  int v9; // eax
  char v10; // r14
  char v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 *v15; // rbx
  _OWORD *v16; // rax
  signed __int32 v17; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64, int *); // rbx
  __int64 v22; // rax
  signed __int32 v23; // eax
  bool v24; // bl
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // rdx
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh]
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v31[36]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v32[8]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+ECh] [rbp-14h]
  int v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F4h] [rbp-Ch]
  int v39; // [rsp+F8h] [rbp-8h]
  __int128 v40; // [rsp+FCh] [rbp-4h]
  __int128 v41; // [rsp+10Ch] [rbp+Ch]
  __int64 v42; // [rsp+11Ch] [rbp+1Ch]
  int v43; // [rsp+124h] [rbp+24h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  int v45; // [rsp+130h] [rbp+30h]
  enum DXGI_COLOR_SPACE_TYPE v46; // [rsp+134h] [rbp+34h]
  int v47; // [rsp+138h] [rbp+38h]
  int v48; // [rsp+148h] [rbp+48h]
  int v49; // [rsp+150h] [rbp+50h]
  _OWORD v50[9]; // [rsp+160h] [rbp+60h] BYREF

  v9 = ConvertSDRBoostToSDRWhiteLevel(*(float *)(a1 + 96), a3);
  v10 = 0;
  v30 = v9;
  if ( *(_DWORD *)(a1 + 64) == 2 || (v11 = 0, v9) )
  {
    v11 = 1;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 88LL))(v12, &v28);
  if ( *a4
    || a4[1]
    || a4[2] - *a4 != v28
    || a4[3] - a4[1] != v29
    || (v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1),
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 88LL))(v13, &v28),
        *a5)
    || a5[1]
    || a5[2] - *a5 != v28
    || a5[3] - a5[1] != v29 )
  {
    v10 = 1;
  }
  if ( !v11 && !v10 )
  {
    if ( (unsigned int)a3 <= DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
    {
      v19 = *a2;
      v20 = *(_QWORD *)(a1 + 264);
      v28 = 0;
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v20 + 144LL);
      v22 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v19 + 40))(a2, 0LL);
      v23 = v21(v20, 0LL, v22, &v28);
      if ( v23 >= 0 )
      {
        return v28 != 0;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x183u, 0LL);
    }
    return 0;
  }
  if ( *(int *)(a1 + 64) < 1 )
  {
    return 0;
  }
  memset_0(v32, 0, 0x90uLL);
  v34 = *(_DWORD *)(a1 + 48);
  v33 = a2;
  v42 = 1LL;
  v35 = v10 != 0 ? 4 : 0;
  v36 = *a4;
  v37 = a4[1];
  v38 = a4[2];
  v39 = a4[3];
  *(_QWORD *)&v40 = *(_QWORD *)a5;
  DWORD2(v40) = a5[2];
  v14 = *(_QWORD *)(a1 + 40);
  HIDWORD(v40) = a5[3];
  v43 = 0;
  v41 = v40;
  v44 = 0LL;
  v45 = 0;
  v46 = a3;
  v47 = 0;
  v48 = 2;
  v49 = v30;
  if ( !*(_BYTE *)(v14 + 1774) )
  {
    ++*(_QWORD *)(v14 + 1728);
    *(_BYTE *)(v14 + 1774) = 1;
  }
  v15 = *(__int64 **)(v14 + 1712);
  while ( v15 != *(__int64 **)(v14 + 1704) )
  {
    if ( CCheckMPOCache::Matches(
           (CCheckMPOCache *)*--v15,
           (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)v32,
           1u) )
    {
      *(_QWORD *)(*v15 + 480) = *(_QWORD *)(v14 + 1728);
      v27 = (__int64 *)(*(_QWORD *)(v14 + 1712) - 8LL);
      LOBYTE(v26) = *(_BYTE *)(*v15 + 488);
      if ( v15 != v27 )
      {
        std::iter_swap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>>(
          v15,
          v27,
          v25,
          v26);
      }
      return v26;
    }
  }
  v28 = 0;
  v30 = 0;
  v16 = DXGIPlaneFromDwmPlane(v31, (__int64)v32);
  v50[0] = *v16;
  v50[1] = v16[1];
  v50[2] = v16[2];
  v50[3] = v16[3];
  v50[4] = v16[4];
  v50[5] = v16[5];
  v50[6] = v16[6];
  v50[7] = v16[7];
  v50[8] = v16[8];
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _OWORD *, int *, int *))(**(_QWORD **)(a1 + 264) + 176LL))(
          *(_QWORD *)(a1 + 264),
          1LL,
          v50,
          &v28,
          &v30);
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x16Bu, 0LL);
    return 0;
  }
  v24 = v28 == 1;
  if ( !v30 )
  {
    CD3DDevice::AddCheckMPOCache(
      *(CD3DDevice **)(a1 + 40),
      (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)v32,
      1u,
      v28 == 1);
  }
  return v24;
}
