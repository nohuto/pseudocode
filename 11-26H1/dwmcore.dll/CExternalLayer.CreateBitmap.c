/*
 * XREFs of ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCFilterEffect@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@PEAPEAV1@@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAPEAV1@@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 *     ?Create@CSuperSampleLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?Create@CTreeEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCEffectBrush@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExternalLayer::CreateBitmap(
        struct CResourceTag *a1,
        UINT32 *a2,
        struct PixelFormatInfo *a3,
        struct RenderTargetInfo *a4,
        int a5,
        __int64 *a6)
{
  UINT32 *v6; // rdi
  UINT32 *v8; // rbx
  __int64 v9; // rsi
  UINT32 v10; // r13d
  UINT32 v11; // eax
  struct CScratchRenderTargetBitmap *v12; // rbx
  int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rdi
  DWORD v16; // r12d
  __int64 v17; // rcx
  struct CScratchRenderTargetBitmap *v18; // rbx
  __int64 v19; // r8
  __int64 *v20; // r15
  float v21; // xmm6_4
  char v22; // al
  int v23; // eax
  float v24; // xmm7_4
  __int64 v25; // r13
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  char v31; // al
  __int64 v32; // rcx
  unsigned int v33; // eax
  float v34; // xmm1_4
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 i; // r9
  struct PixelFormatInfo *v38; // r14
  unsigned int v39; // esi
  unsigned int v40; // esi
  struct RenderTargetInfo *v41; // r14
  unsigned int v42; // esi
  float v43; // xmm6_4
  signed __int32 width; // r13d
  __int64 (__fastcall ***v45)(_QWORD, GUID *, struct D2D_SIZE_U *); // r9
  char v46; // si
  struct D2D_SIZE_U v47; // rcx
  int v48; // eax
  __int64 v49; // rax
  signed __int32 v50; // eax
  __int64 v51; // rax
  signed __int32 v53; // eax
  struct CScratchRenderTargetBitmap *v54; // rbx
  signed __int32 v55; // eax
  __int64 v56; // r8
  int v57; // edx
  UINT32 v58; // ecx
  UINT32 v59; // ecx
  UINT32 v60; // edx
  __int64 v61; // r8
  UINT32 v62; // ecx
  signed __int32 v63; // r9d
  CD3DDevice *v64; // rcx
  int v65; // [rsp+30h] [rbp-D0h] BYREF
  struct CScratchRenderTargetBitmap *v66; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v67; // [rsp+40h] [rbp-C0h] BYREF
  char v68; // [rsp+48h] [rbp-B8h]
  bool v69; // [rsp+49h] [rbp-B7h]
  unsigned int v70; // [rsp+50h] [rbp-B0h] BYREF
  int v71; // [rsp+58h] [rbp-A8h] BYREF
  struct D2D_SIZE_U v72; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_SIZE_U v73; // [rsp+68h] [rbp-98h] BYREF
  struct PixelFormatInfo *v74; // [rsp+70h] [rbp-90h]
  struct RenderTargetInfo *v75; // [rsp+78h] [rbp-88h]
  struct CResourceTag *v76; // [rsp+80h] [rbp-80h]
  UINT32 *v77; // [rsp+88h] [rbp-78h]
  __int64 *v78; // [rsp+90h] [rbp-70h]
  int v79; // [rsp+98h] [rbp-68h] BYREF
  __int64 v80; // [rsp+9Ch] [rbp-64h]
  _EVENT_DATA_DESCRIPTOR v81; // [rsp+B0h] [rbp-50h] BYREF
  struct D2D_SIZE_U *v82; // [rsp+C0h] [rbp-40h]
  __int64 v83; // [rsp+C8h] [rbp-38h]
  unsigned int *v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  int *v86; // [rsp+E0h] [rbp-20h]
  __int64 v87; // [rsp+E8h] [rbp-18h]
  unsigned int *v88; // [rsp+F0h] [rbp-10h]
  __int64 v89; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v6 = a2 + 3;
  v75 = a4;
  v74 = a3;
  v77 = a2;
  v8 = a2 + 2;
  *a6 = 0LL;
  v9 = 0LL;
  v76 = a1;
  v78 = a6;
  v73 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v56 = a2[1];
    v57 = *a2;
    v58 = *v6;
    v82 = (struct D2D_SIZE_U *)&v65;
    v71 = v56 + v58;
    v59 = *v8;
    v84 = &v70;
    v67 = v57 + v59;
    v86 = (int *)&v67;
    v65 = v57;
    v88 = (unsigned int *)&v71;
    v70 = v56;
    v83 = 4LL;
    v85 = 4LL;
    v87 = 4LL;
    v89 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Start,
      v56,
      5u,
      &v81);
  }
  v10 = *v8;
  v11 = *v6;
  v67 = v10;
  v72.width = v10;
  v70 = v11;
  v72.height = v11;
  v66 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v66);
  v12 = *(struct CScratchRenderTargetBitmap **)a4;
  v66 = *(struct CScratchRenderTargetBitmap **)a4;
  v13 = 0;
  EnterCriticalSection(&CriticalSection);
  v14 = qword_1803F9988;
  v15 = 0LL;
  while ( 1 )
  {
    v16 = -2003304307;
    if ( v14 == (_QWORD)xmmword_1803F9990 )
    {
      v18 = 0LL;
      goto LABEL_34;
    }
    v17 = *(_QWORD *)v14;
    if ( __PAIR64__(HIDWORD(v66), (unsigned int)v12) == *(_QWORD *)(*(_QWORD *)v14 + 944LL) )
    {
      break;
    }
    v14 += 16LL;
  }
  v18 = 0LL;
  if ( *(_DWORD *)(v17 + 1124) )
  {
LABEL_34:
    v13 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E40, 2u, 0x8898008D, 0x130u, 0LL);
    goto LABEL_9;
  }
  v15 = *(_QWORD *)v14;
  if ( _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
LABEL_9:
  LeaveCriticalSection(&CriticalSection);
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x21u, 0LL);
    goto LABEL_87;
  }
  if ( *(_DWORD *)(v15 + 1124) )
  {
    v13 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, 0x8898008D, 0x45Du, 0LL);
    goto LABEL_77;
  }
  if ( !a5 )
  {
    v66 = 0LL;
    v53 = CD3DDevice::CreateDeviceTextureTarget((CD3DDevice *)v15, v76, (struct ID3D11Texture2D *)&v72, v74, a4, &v66);
    v13 = v53;
    if ( v53 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, v53, 0x46Fu, 0LL);
      if ( v66 )
      {
        (*(void (__fastcall **)(struct CScratchRenderTargetBitmap *))(*(_QWORD *)v66 + 16LL))(v66);
      }
    }
    else
    {
      v54 = v66;
      v55 = CRenderTargetBitmap::Create(v66, (struct IRenderTargetBitmap **)&v73);
      v13 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, v55, 0x472u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v66);
        v9 = (__int64)v73;
      }
      else
      {
        if ( v54 )
        {
          (*(void (__fastcall **)(struct CScratchRenderTargetBitmap *))(*(_QWORD *)v54 + 16LL))(v54);
        }
        v9 = (__int64)v73;
      }
    }
    goto LABEL_77;
  }
  v20 = (__int64 *)(v15 + 456);
  v21 = FLOAT_3_4028235e38;
  v73 = v72;
  v72.width = 0;
  v22 = *((_BYTE *)v75 + 20);
  v69 = ((a5 - 2) & 0xFFFFFFFD) == 0;
  v68 = v22;
  v71 = *(_DWORD *)v74;
  v23 = *(_DWORD *)(v15 + 480);
  v24 = 1.0 / (float)(int)(((v10 + 63) & 0xFFFFFFC0) * ((v70 + 63) & 0xFFFFFFC0));
  while ( 2 )
  {
    v65 = v23;
    if ( v23 )
    {
      v25 = (unsigned int)(v23 - 1);
      v26 = *(_QWORD *)(*v20 + 8 * v25);
      v27 = *(_QWORD *)(v26 + 120);
      if ( v27 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) >= 0 )
      {
        v28 = *(_QWORD *)(v26 + 120);
        if ( v28 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(v28 + 8) + 24LL))(v28 + 8, &v79);
          v29 = v79;
        }
        else
        {
          v79 = 0;
          v29 = 0;
          v80 = 3LL;
        }
        if ( v71 == v29 )
        {
          v30 = *(_QWORD *)(v26 + 120);
          v31 = v30 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v30 + 56LL))(v30);
          if ( v68 == v31 )
          {
            v32 = *(_QWORD *)(v26 + 120);
            if ( v32 )
            {
              (*(void (__fastcall **)(__int64, struct CScratchRenderTargetBitmap **))(*(_QWORD *)v32 + 88LL))(v32, &v66);
              v33 = HIDWORD(v66);
              LODWORD(v32) = (_DWORD)v66;
            }
            else
            {
              v66 = 0LL;
              v33 = 0;
            }
            v10 = v67;
            if ( v69 )
            {
              if ( (_DWORD)v32 == v67 && v33 == v70 )
              {
                v18 = (struct CScratchRenderTargetBitmap *)v26;
                break;
              }
            }
            else if ( (unsigned int)v32 >= v67 && v33 >= v70 )
            {
              v34 = (float)(int)(v32 * v33);
              if ( (float)(v34 * v24) < 4.0 && v21 > v34 )
              {
                v21 = (float)(int)(v32 * v33);
                v18 = (struct CScratchRenderTargetBitmap *)v26;
              }
            }
            goto LABEL_31;
          }
        }
      }
      else
      {
        DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)(v15 + 456), v25);
        *(_BYTE *)(v26 + 144) = 0;
        if ( v26 )
        {
          CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v26);
        }
      }
      v10 = v67;
LABEL_31:
      v23 = v65 - 1;
      continue;
    }
    break;
  }
  if ( v18 )
  {
    v35 = *(_DWORD *)(v15 + 480);
    v36 = 0LL;
    for ( i = *v20; (unsigned int)v36 < v35; v36 = (unsigned int)(v36 + 1) )
    {
      if ( v18 == *(struct CScratchRenderTargetBitmap **)(i + 8 * v36) )
      {
        break;
      }
    }
    if ( (unsigned int)v36 < v35 )
    {
      while ( (unsigned int)v36 < v35 - 1 )
      {
        *(_QWORD *)(i + 8 * v36) = *(_QWORD *)(i + 8LL * (unsigned int)(v36 + 1));
        v36 = (unsigned int)(v36 + 1);
        v35 = *(_DWORD *)(v15 + 480);
      }
      *(_DWORD *)(v15 + 480) = v35 - 1;
    }
    v38 = v74;
    v39 = *((_DWORD *)v74 + 1);
    if ( v39 != *(_DWORD *)((*(__int64 (__fastcall **)(__int64, int *, __int64, __int64))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 8LL)
                                                                                        + 24LL))(
                              *((_QWORD *)v18 + 15) + 8LL,
                              &v79,
                              v19,
                              i)
                          + 4) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 136LL))(
        *((_QWORD *)v18 + 15) + 16LL,
        v39);
      CRenderTargetBitmap::ResetBitmapCache(v18);
    }
    v40 = *((_DWORD *)v38 + 2);
    if ( v40 != *(_DWORD *)((*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 8LL) + 24LL))(
                              *((_QWORD *)v18 + 15) + 8LL,
                              &v79)
                          + 8) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 144LL))(
        *((_QWORD *)v18 + 15) + 16LL,
        v40);
      CRenderTargetBitmap::ResetBitmapCache(v18);
    }
    v41 = v75;
    v42 = *((_DWORD *)v75 + 2);
    if ( v42 != *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)v18 + 15) + 96LL))(
                             *((_QWORD *)v18 + 15),
                             &v71) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 152LL))(
        *((_QWORD *)v18 + 15) + 16LL,
        v42);
      CRenderTargetBitmap::ResetBitmapCache(v18);
    }
    v43 = *((float *)v41 + 4);
    if ( v43 != *(float *)((*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 120LL))(
                             *((_QWORD *)v18 + 15) + 16LL,
                             &v79)
                         + 16) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 160LL))(*((_QWORD *)v18 + 15) + 16LL);
      CRenderTargetBitmap::ResetBitmapCache(v18);
    }
    CD2DBitmapCache::MarkFullInvalid(v18);
    width = v72.width;
LABEL_61:
    v45 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct D2D_SIZE_U *))*((_QWORD *)v18 + 15);
    v46 = (unsigned int)(a5 - 1) <= 1;
    v47 = 0LL;
    v72 = 0LL;
    if ( v45 )
    {
      v48 = (**v45)(v45, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, &v72);
      v47 = v72;
      if ( v48 >= 0 )
      {
        v49 = (*(__int64 (__fastcall **)(struct D2D_SIZE_U, _QWORD))(**(_QWORD **)&v72 + 120LL))(v72, 0LL);
        (*(void (__fastcall **)(__int64, const GUID *, _QWORD, _QWORD))(*(_QWORD *)v49 + 40LL))(
          v49,
          &WKPDID_D3DDebugObjectName,
          *((unsigned int *)v76 + 2),
          *(_QWORD *)v76);
        v47 = v72;
      }
    }
    if ( *((_BYTE *)v18 + 145) != v46 )
    {
      *((_BYTE *)v18 + 145) = v46;
      *((_BYTE *)v18 + 128) = v46;
      CRenderTargetBitmap::ResetBitmapCache(v18);
      v47 = v72;
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(struct D2D_SIZE_U))(**(_QWORD **)&v47 + 16LL))(v47);
    }
    if ( *((_BYTE *)v18 + 145) )
    {
      ++*(_DWORD *)(v15 + 496);
    }
    v9 = ((unsigned __int64)v18 + 80) & -(__int64)(v18 != 0LL);
    goto LABEL_71;
  }
  v66 = 0LL;
  if ( ((a5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v73.width = (v10 + 63) & 0xFFFFFFC0;
    v73.height = (v73.height + 63) & 0xFFFFFFC0;
  }
  v64 = (CD3DDevice *)v15;
  if ( v15 == -456 )
  {
    v64 = 0LL;
  }
  v66 = 0LL;
  v50 = CD3DDevice::CreateScratchRenderTargetBitmap(v64, &v73, (struct ID3D11Texture2D *)v74, v75, &v66);
  width = v50;
  v13 = v50;
  if ( v50 >= 0 )
  {
    v18 = v66;
    goto LABEL_61;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x3Eu, 0LL);
  if ( v66 )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v66);
LABEL_76:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, width, 0x466u, 0LL);
  }
  else
  {
LABEL_71:
    v13 = width;
    if ( width < 0 )
    {
      goto LABEL_76;
    }
  }
LABEL_77:
  if ( *(_DWORD *)(v15 + 1124)
    || v13 != -2005532292 && v13 != -2147024882 && v13 != -2005270523
    || !*(_DWORD *)(v15 + 440) )
  {
    goto LABEL_81;
  }
  if ( v13 != -2005270523 )
  {
    goto LABEL_112;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 544) + 312LL))(*(_QWORD *)(v15 + 544)) != -2005270480 )
  {
    if ( *(_DWORD *)(v15 + 1124) )
    {
LABEL_103:
      v13 = -2003304307;
LABEL_104:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x28u, 0LL);
      goto LABEL_87;
    }
    *(_DWORD *)(v15 + 1124) = -2005270523;
LABEL_102:
    if ( !*(_DWORD *)(v15 + 1124) )
    {
      goto LABEL_82;
    }
    goto LABEL_103;
  }
  if ( !*(_DWORD *)(v15 + 1124) )
  {
    *(_DWORD *)(v15 + 1124) = -2005270480;
  }
LABEL_112:
  CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v15 + 16));
LABEL_81:
  if ( v13 < 0 )
  {
    goto LABEL_102;
  }
LABEL_82:
  v65 = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v13, 0, &v65) )
  {
    v63 = v65;
    if ( v65 == -2003304307 )
    {
      if ( v13 >= 0 )
      {
        v13 = -2003304307;
      }
      if ( !*(_DWORD *)(v15 + 1124) )
      {
        *(_DWORD *)(v15 + 1124) = v13;
      }
    }
    v13 = v63;
    if ( v63 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0xB29u, 0LL);
    }
  }
  v16 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_104;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v82 = &v72;
    v84 = (unsigned int *)&v71;
    v86 = &v65;
    v60 = *v77;
    v61 = v77[1];
    v70 = v61 + v77[3];
    v62 = v77[2];
    v88 = &v70;
    v65 = v60 + v62;
    v72.width = v60;
    v71 = v61;
    v83 = 4LL;
    v85 = 4LL;
    v87 = 4LL;
    v89 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Stop,
      v61,
      5u,
      &v81);
  }
  v51 = v9;
  v9 = 0LL;
  *v78 = v51;
LABEL_87:
  if ( v15 )
  {
    CD3DDevice::Release((CD3DDevice *)v15);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v13;
}
