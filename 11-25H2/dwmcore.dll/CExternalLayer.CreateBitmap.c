/*
 * XREFs of ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?Create@CColorSpaceLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAV1@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCFilterEffect@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@PEAPEAV1@@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAPEAV1@@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 *     ?Create@CTreeEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCEffectBrush@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?Create@CValueColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 *     ?GetDisplayId@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AVDisplayId@@XZ
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetTexture2D@CDeviceTextureTarget@@UEAAPEAUID3D11Texture2D@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WPA@EBA_NXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAJXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAJXZ
 *     ?IsValid@CD2DBitmap@@UEBAJXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetAlphaMode@CD2DBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetColorSpace@CDeviceTextureTarget@@WLI@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetDisplayId@CDeviceTextureTarget@@WLI@EAAXVDisplayId@@@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExternalLayer::CreateBitmap(
        __int64 a1,
        _DWORD *a2,
        struct PixelFormatInfo *a3,
        CDeviceTextureTarget *a4,
        int a5,
        __int64 *a6)
{
  unsigned int *v6; // rdi
  __int64 v7; // rbx
  int *v9; // rsi
  unsigned int pSysMem_high; // r15d
  unsigned int pSysMem; // r12d
  struct D2D_SIZE_U v12; // rsi
  int v13; // r14d
  struct D2D_SIZE_U *v14; // rcx
  struct D2D_SIZE_U v15; // rdi
  DWORD v16; // r13d
  struct D2D_SIZE_U v17; // rdx
  struct CScratchRenderTargetBitmap *v18; // rsi
  __int64 v19; // r13
  float v20; // xmm6_4
  int v21; // eax
  int v22; // eax
  float v23; // xmm7_4
  __int64 v24; // r15
  __int64 v25; // r13
  CD2DBitmap *v26; // rcx
  __int64 (__fastcall *v27)(__int64); // rax
  int IsValid; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *(__fastcall *v31)(__int64, _DWORD *); // rax
  int v32; // eax
  CDeviceTextureTarget *v33; // rcx
  bool (__fastcall *v34)(CDeviceTextureTarget *); // rax
  char IsHardwareProtected; // al
  char v36; // al
  __int64 v37; // rcx
  struct D2D_SIZE_U (__fastcall *v38)(__int64, __int64 *); // rax
  unsigned int v39; // eax
  float v40; // xmm1_4
  unsigned int v41; // edx
  __int64 v42; // rcx
  __int64 i; // r8
  struct PixelFormatInfo *v44; // r15
  __int64 v45; // rcx
  enum DXGI_ALPHA_MODE v46; // ebx
  __int64 (__fastcall *v47)(__int64, struct PixelFormatInfo **, __int64); // rax
  _DWORD *PixelFormatInfo; // rax
  CD2DBitmap *v49; // rcx
  void (__fastcall *v50)(CD2DBitmap *, enum DXGI_ALPHA_MODE); // rax
  enum DXGI_COLOR_SPACE_TYPE v51; // ebx
  __int64 v52; // rcx
  _DWORD *(__fastcall *v53)(__int64, _DWORD *); // rax
  _DWORD *v54; // rax
  __int64 v55; // rcx
  void (__fastcall *v56)(__int64, enum DXGI_COLOR_SPACE_TYPE); // rax
  __int64 v57; // rcx
  CDeviceTextureTarget *v58; // r15
  unsigned int v59; // ebx
  _DWORD *(__fastcall *v60)(__int64, unsigned int *); // rax
  _DWORD *DisplayId; // rax
  __int64 v62; // rcx
  void (__fastcall *v63)(__int64, int); // rax
  float v64; // xmm6_4
  __int64 v65; // rcx
  __int64 (__fastcall *v66)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  __int64 (__fastcall ***v68)(__int64, const struct _GUID *, void **); // r9
  char v69; // bl
  CDeviceTextureTarget *v70; // rcx
  __int64 (__fastcall *v71)(__int64, const struct _GUID *, void **); // rax
  int v72; // eax
  struct ID3D11Texture2D *(__fastcall *v73)(CDeviceTextureTarget *); // rax
  struct ID3D11Texture2D *Texture2D; // rax
  struct CScratchRenderTargetBitmap *v75; // rcx
  __int64 v76; // rax
  __int64 v78; // r8
  int v79; // edx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  int v82; // edx
  __int64 v83; // r8
  int v84; // ecx
  signed __int32 v85; // eax
  struct D2D_SIZE_U v86; // rbx
  signed __int32 v87; // eax
  signed __int32 v88; // r9d
  signed __int32 v89; // eax
  int v90; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_SIZE_U v91; // [rsp+38h] [rbp-C8h] BYREF
  char v92; // [rsp+40h] [rbp-C0h]
  bool v93; // [rsp+41h] [rbp-BFh]
  struct CScratchRenderTargetBitmap *v94; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v95; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v96; // [rsp+58h] [rbp-A8h] BYREF
  int v97; // [rsp+60h] [rbp-A0h] BYREF
  CDeviceTextureTarget *v98; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v99; // [rsp+70h] [rbp-90h]
  struct D3D11_SUBRESOURCE_DATA v100; // [rsp+78h] [rbp-88h] BYREF
  int *v101; // [rsp+88h] [rbp-78h]
  __int64 *v102; // [rsp+90h] [rbp-70h]
  _BYTE v103[24]; // [rsp+98h] [rbp-68h] BYREF
  struct PixelFormatInfo *v104[2]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v105[4]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v106[4]; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v107; // [rsp+E0h] [rbp-20h] BYREF
  int *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109; // [rsp+F8h] [rbp-8h]
  unsigned int *v110; // [rsp+100h] [rbp+0h]
  __int64 v111; // [rsp+108h] [rbp+8h]
  unsigned int *v112; // [rsp+110h] [rbp+10h]
  __int64 v113; // [rsp+118h] [rbp+18h]
  int *v114; // [rsp+120h] [rbp+20h]
  __int64 v115; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = a2 + 2;
  v98 = a4;
  v7 = 0LL;
  v104[0] = a3;
  v101 = a2;
  *a6 = 0LL;
  v9 = a2 + 3;
  *(_QWORD *)&v100.SysMemPitch = a1;
  v102 = a6;
  v94 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v78 = (unsigned int)a2[1];
    v79 = *a2;
    v80 = *v9;
    v108 = &v90;
    v97 = v78 + v80;
    v81 = *v6;
    v110 = (unsigned int *)&v95;
    v96 = v79 + v81;
    v112 = &v96;
    v90 = v79;
    v114 = &v97;
    LODWORD(v95) = v78;
    v109 = 4LL;
    v111 = 4LL;
    v113 = 4LL;
    v115 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Start,
      v78,
      5u,
      &v107);
  }
  pSysMem_high = *v9;
  pSysMem = *v6;
  LODWORD(v100.pSysMem) = *v6;
  v99 = pSysMem_high;
  HIDWORD(v100.pSysMem) = pSysMem_high;
  v91 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v91);
  v12 = *(struct D2D_SIZE_U *)a4;
  v91 = *(struct D2D_SIZE_U *)a4;
  v13 = 0;
  EnterCriticalSection(&CriticalSection);
  v14 = (struct D2D_SIZE_U *)qword_18044CFC8;
  v15 = 0LL;
  while ( 1 )
  {
    v16 = -2003304307;
    if ( v14 == (struct D2D_SIZE_U *)xmmword_18044CFD0 )
    {
      v18 = 0LL;
      goto LABEL_42;
    }
    if ( __PAIR64__(v91.height, v12.width) == *(_QWORD *)(*(_QWORD *)v14 + 936LL) )
    {
      break;
    }
    v14 += 2;
  }
  v17 = *v14;
  v18 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)v14 + 1112LL) )
  {
LABEL_42:
    v13 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, 0x8898008D, 0x11Au, 0LL);
    goto LABEL_10;
  }
  v91 = *v14;
  if ( _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v17 + 8LL), 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  pSysMem_high = HIDWORD(v100.pSysMem);
  v7 = (__int64)v94;
  pSysMem = (unsigned int)v100.pSysMem;
  v15 = v91;
  v99 = HIDWORD(v100.pSysMem);
LABEL_10:
  LeaveCriticalSection(&CriticalSection);
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x21u, 0LL);
    goto LABEL_106;
  }
  v7 = 0LL;
  v94 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)&v15 + 1112LL) )
  {
    v13 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, 0x8898008D, 0x40Eu, 0LL);
  }
  else if ( a5 )
  {
    v19 = *(_QWORD *)&v15 + 464LL;
    v13 = 0;
    v20 = FLOAT_3_4028235e38;
    v91 = (struct D2D_SIZE_U)v100.pSysMem;
    v92 = *((_BYTE *)v98 + 20);
    v21 = *(_DWORD *)v104[0];
    v93 = ((a5 - 2) & 0xFFFFFFFD) == 0;
    v97 = v21;
    v22 = *(_DWORD *)(*(_QWORD *)&v15 + 488LL);
    v23 = 1.0 / (float)(int)(((pSysMem + 63) & 0xFFFFFFC0) * ((pSysMem_high + 63) & 0xFFFFFFC0));
    while ( 1 )
    {
      v90 = v22;
      if ( !v22 )
      {
        break;
      }
      v24 = (unsigned int)(v22 - 1);
      v25 = *(_QWORD *)(*(_QWORD *)v19 + 8 * v24);
      v26 = *(CD2DBitmap **)(v25 + 120);
      if ( v26
        && ((v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL),
             v27 != IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid)
          ? ((char *)v27 != (char *)CD2DBitmap::IsValid
           ? ((char *)v27 != (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid
            ? (IsValid = ((__int64 (*)(void))v27)())
            : (IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(v26)))
           : (IsValid = CD2DBitmap::IsValid(v26)))
          : (IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v26)),
            IsValid >= 0) )
      {
        v29 = *(_QWORD *)(v25 + 120);
        if ( v29 )
        {
          v30 = v29 + 8;
          v31 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v30 + 24LL);
          if ( v31 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
          {
            IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v30, v105);
          }
          else
          {
            v31(v30, v105);
          }
          v32 = v105[0];
        }
        else
        {
          v105[0] = 0;
          v105[2] = 0;
          v32 = 0;
          v105[1] = 3;
        }
        if ( v97 == v32 )
        {
          v33 = *(CDeviceTextureTarget **)(v25 + 120);
          v36 = 0;
          if ( v33 )
          {
            v34 = *(bool (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v33 + 56LL);
            if ( (char *)v34 == (char *)CDeviceTextureTarget::IsHardwareProtected )
            {
              IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected((__int64)v33);
            }
            else
            {
              IsHardwareProtected = v34 == CDeviceTextureTarget::IsHardwareProtected
                                  ? CDeviceTextureTarget::IsHardwareProtected(v33)
                                  : ((__int64 (*)(void))v34)();
            }
            if ( IsHardwareProtected )
            {
              v36 = 1;
            }
          }
          if ( v92 == v36 )
          {
            v37 = *(_QWORD *)(v25 + 120);
            if ( v37 )
            {
              v38 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 88LL);
              if ( (char *)v38 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
              {
                IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v37, &v95);
              }
              else
              {
                v38(v37, &v95);
              }
              v39 = HIDWORD(v95);
              LODWORD(v37) = v95;
            }
            else
            {
              v95 = 0LL;
              v39 = 0;
            }
            if ( v93 )
            {
              if ( (_DWORD)v37 == pSysMem && v39 == v99 )
              {
                v18 = (struct CScratchRenderTargetBitmap *)v25;
                v19 = *(_QWORD *)&v15 + 464LL;
                break;
              }
            }
            else if ( (unsigned int)v37 >= pSysMem && v39 >= v99 )
            {
              v40 = (float)(int)(v37 * v39);
              if ( (float)(v40 * v23) < 4.0 && v20 > v40 )
              {
                v20 = (float)(int)(v37 * v39);
                v18 = (struct CScratchRenderTargetBitmap *)v25;
              }
            }
          }
        }
      }
      else
      {
        DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)(*(_QWORD *)&v15 + 464LL), v24);
        *(_BYTE *)(v25 + 144) = 0;
        CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CGlobalDrawingContext *)v25);
      }
      v19 = *(_QWORD *)&v15 + 464LL;
      v22 = v90 - 1;
    }
    if ( v18 )
    {
      v41 = *(_DWORD *)(v19 + 24);
      v42 = 0LL;
      for ( i = *(_QWORD *)v19; (unsigned int)v42 < v41; v42 = (unsigned int)(v42 + 1) )
      {
        if ( v18 == *(struct CScratchRenderTargetBitmap **)(i + 8 * v42) )
        {
          break;
        }
      }
      if ( (unsigned int)v42 < v41 )
      {
        while ( (unsigned int)v42 < v41 - 1 )
        {
          *(_QWORD *)(i + 8 * v42) = *(_QWORD *)(i + 8LL * (unsigned int)(v42 + 1));
          v42 = (unsigned int)(v42 + 1);
          v41 = *(_DWORD *)(v19 + 24);
        }
        *(_DWORD *)(v19 + 24) = v41 - 1;
      }
      v44 = v104[0];
      v45 = *((_QWORD *)v18 + 15) + 8LL;
      v46 = *((_DWORD *)v104[0] + 1);
      v47 = *(__int64 (__fastcall **)(__int64, struct PixelFormatInfo **, __int64))(*(_QWORD *)v45 + 24LL);
      if ( (char *)v47 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
      {
        PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v45, v104);
      }
      else
      {
        PixelFormatInfo = (_DWORD *)v47(v45, v104, i);
      }
      if ( v46 != PixelFormatInfo[1] )
      {
        v49 = (CD2DBitmap *)(*((_QWORD *)v18 + 15) + 16LL);
        v50 = *(void (__fastcall **)(CD2DBitmap *, enum DXGI_ALPHA_MODE))(*(_QWORD *)v49 + 136LL);
        if ( v50 == CD2DBitmap::SetAlphaMode )
        {
          CD2DBitmap::SetAlphaMode(v49, v46);
        }
        else
        {
          v50(v49, v46);
        }
        CRenderTargetBitmap::ResetBitmapCache(v18);
      }
      v51 = *((_DWORD *)v44 + 2);
      v52 = *((_QWORD *)v18 + 15) + 8LL;
      v53 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v52 + 24LL);
      if ( v53 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
      {
        v54 = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v52, v106);
      }
      else
      {
        v54 = v53(v52, v106);
      }
      if ( v51 != v54[2] )
      {
        v55 = *((_QWORD *)v18 + 15) + 16LL;
        v56 = *(void (__fastcall **)(__int64, enum DXGI_COLOR_SPACE_TYPE))(*(_QWORD *)v55 + 144LL);
        if ( v56 == CDeviceTextureTarget::SetColorSpace )
        {
          CDeviceTextureTarget::SetColorSpace(v55, v51);
        }
        else
        {
          v56(v55, v51);
        }
        CRenderTargetBitmap::ResetBitmapCache(v18);
      }
      v57 = *((_QWORD *)v18 + 15);
      v58 = v98;
      v59 = *((_DWORD *)v98 + 2);
      v60 = *(_DWORD *(__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v57 + 96LL);
      if ( v60 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId )
      {
        DisplayId = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId(v57, &v96);
      }
      else
      {
        DisplayId = v60(v57, &v96);
      }
      if ( v59 != *DisplayId )
      {
        v62 = *((_QWORD *)v18 + 15) + 16LL;
        v63 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v62 + 152LL);
        if ( v63 == CDeviceTextureTarget::SetDisplayId )
        {
          CDeviceTextureTarget::SetDisplayId(v62, v59);
        }
        else
        {
          v63(v62, v59);
        }
        CRenderTargetBitmap::ResetBitmapCache(v18);
      }
      v64 = *((float *)v58 + 4);
      v65 = *((_QWORD *)v18 + 15) + 16LL;
      v66 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v65 + 120LL);
      if ( v66 == CDeviceTextureTarget::GetRenderTargetInfo )
      {
        RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v65, (__int64)v103);
      }
      else
      {
        RenderTargetInfo = v66(v65, (__int64)v103);
      }
      if ( v64 != *(float *)(RenderTargetInfo + 16) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v18 + 15) + 16LL) + 160LL))(*((_QWORD *)v18 + 15) + 16LL);
        CRenderTargetBitmap::ResetBitmapCache(v18);
      }
      CD2DBitmapCache::MarkFullInvalid(v18);
LABEL_77:
      v68 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)v18 + 15);
      v69 = (unsigned int)(a5 - 1) <= 1;
      v70 = 0LL;
      v98 = 0LL;
      if ( v68 )
      {
        v71 = **v68;
        v72 = v71 == CDeviceTextureTarget::QueryInterface
            ? CDeviceTextureTarget::QueryInterface(
                (__int64)v68,
                &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f,
                (void **)&v98)
            : v71((__int64)v68, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, (void **)&v98);
        v70 = v98;
        if ( v72 >= 0 )
        {
          v73 = *(struct ID3D11Texture2D *(__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v98 + 120LL);
          if ( v73 == CDeviceTextureTarget::GetTexture2D )
          {
            Texture2D = CDeviceTextureTarget::GetTexture2D(v98);
          }
          else
          {
            Texture2D = v73(v98);
          }
          ((void (__fastcall *)(struct ID3D11Texture2D *, const GUID *, _QWORD, _QWORD))Texture2D->lpVtbl->SetPrivateData)(
            Texture2D,
            &WKPDID_D3DDebugObjectName,
            *(unsigned int *)(*(_QWORD *)&v100.SysMemPitch + 8LL),
            **(_QWORD **)&v100.SysMemPitch);
          v70 = v98;
        }
      }
      if ( *((_BYTE *)v18 + 145) != v69 )
      {
        *((_BYTE *)v18 + 145) = v69;
        *((_BYTE *)v18 + 128) = v69;
        CRenderTargetBitmap::ResetBitmapCache(v18);
        v70 = v98;
      }
      if ( v70 )
      {
        (*(void (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v70 + 16LL))(v70);
      }
      if ( *((_BYTE *)v18 + 145) )
      {
        ++*(_DWORD *)(v19 + 40);
      }
      v75 = 0LL;
      v7 = ((unsigned __int64)v18 + 80) & -(__int64)(v18 != 0LL);
    }
    else
    {
      v94 = 0LL;
      if ( ((a5 - 2) & 0xFFFFFFFD) != 0 )
      {
        v91.width = (pSysMem + 63) & 0xFFFFFFC0;
        v91.height = (v91.height + 63) & 0xFFFFFFC0;
      }
      v94 = 0LL;
      v89 = CD3DDevice::CreateScratchRenderTargetBitmap(
              (CD3DDevice *)(v19 - 464),
              &v91,
              (struct D3D11_SUBRESOURCE_DATA *)v104[0],
              v98,
              &v94);
      v13 = v89;
      if ( v89 >= 0 )
      {
        v18 = v94;
        goto LABEL_77;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, 0x3Eu, 0LL);
      v75 = v94;
    }
    if ( v75 )
    {
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v75);
    }
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v13, 0x417u, 0LL);
    }
    v16 = -2003304307;
  }
  else
  {
    v91 = 0LL;
    v85 = CD3DDevice::CreateDeviceTextureTarget(
            *(CD3DDevice **)&v15,
            *(const struct CResourceTag **)&v100.SysMemPitch,
            &v100,
            v104[0],
            v98,
            (struct IDeviceTextureTarget **)&v91);
    v13 = v85;
    if ( v85 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v85, 0x420u, 0LL);
      if ( v91 )
      {
        (*(void (__fastcall **)(struct D2D_SIZE_U))(**(_QWORD **)&v91 + 16LL))(v91);
      }
    }
    else
    {
      v86 = v91;
      v87 = CRenderTargetBitmap::Create(*(struct IDeviceTextureTarget **)&v91, &v94);
      v13 = v87;
      if ( v87 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v87, 0x423u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v91);
      }
      else if ( v86 )
      {
        (*(void (__fastcall **)(struct D2D_SIZE_U))(**(_QWORD **)&v86 + 16LL))(v86);
      }
      v7 = (__int64)v94;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)&v15 + 1112LL)
    || v13 != -2005532292 && v13 != -2147024882 && v13 != -2005270523
    || !*(_DWORD *)(*(_QWORD *)&v15 + 448LL) )
  {
    goto LABEL_100;
  }
  if ( v13 != -2005270523 )
  {
    goto LABEL_135;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)&v15 + 552LL) + 312LL))(*(_QWORD *)(*(_QWORD *)&v15 + 552LL)) != -2005270480 )
  {
    if ( *(_DWORD *)(*(_QWORD *)&v15 + 1112LL) )
    {
LABEL_138:
      v13 = -2003304307;
LABEL_139:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x28u, 0LL);
      goto LABEL_106;
    }
    *(_DWORD *)(*(_QWORD *)&v15 + 1112LL) = -2005270523;
LABEL_137:
    if ( !*(_DWORD *)(*(_QWORD *)&v15 + 1112LL) )
    {
      goto LABEL_101;
    }
    goto LABEL_138;
  }
  if ( !*(_DWORD *)(*(_QWORD *)&v15 + 1112LL) )
  {
    *(_DWORD *)(*(_QWORD *)&v15 + 1112LL) = -2005270480;
  }
LABEL_135:
  CD2DContext::TempDisableHardwareProtection((CD2DContext *)(*(_QWORD *)&v15 + 16LL));
LABEL_100:
  if ( v13 < 0 )
  {
    goto LABEL_137;
  }
LABEL_101:
  v90 = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v13, 0, &v90) )
  {
    v88 = v90;
    if ( v90 == -2003304307 )
    {
      if ( v13 >= 0 )
      {
        v13 = -2003304307;
      }
      if ( !*(_DWORD *)(*(_QWORD *)&v15 + 1112LL) )
      {
        *(_DWORD *)(*(_QWORD *)&v15 + 1112LL) = v13;
      }
    }
    v13 = v88;
    if ( v88 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v88, 0xAE0u, 0LL);
    }
  }
  v16 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_139;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v108 = &v97;
    v110 = &v96;
    v112 = (unsigned int *)&v95;
    v82 = *v101;
    v83 = (unsigned int)v101[1];
    v90 = v83 + v101[3];
    v84 = v101[2];
    v114 = &v90;
    LODWORD(v95) = v82 + v84;
    v97 = v82;
    v96 = v83;
    v109 = 4LL;
    v111 = 4LL;
    v113 = 4LL;
    v115 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Stop,
      v83,
      5u,
      &v107);
  }
  v76 = v7;
  v7 = 0LL;
  *v102 = v76;
LABEL_106:
  if ( v15 )
  {
    CD3DDevice::Release(*(CD3DDevice **)&v15);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v13;
}
