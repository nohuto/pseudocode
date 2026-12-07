/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureTargetBitmap@CConversionSwapChain@@IEAAJXZ
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 *     ?ProduceRealization@CStockBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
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
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetAlphaMode@CD2DBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetColorSpace@CDeviceTextureTarget@@WLI@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetDisplayId@CDeviceTextureTarget@@WLI@EAAXVDisplayId@@@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateRenderTargetBitmap(
        __int64 a1,
        const struct CResourceTag *a2,
        struct D2D_SIZE_U *a3,
        struct PixelFormatInfo *a4,
        struct RenderTargetInfo *a5,
        int a6,
        struct IRenderTargetBitmap **a7)
{
  unsigned int v9; // ebx
  __int64 v10; // r9
  float v11; // xmm6_4
  int v12; // edi
  struct CScratchRenderTargetBitmap *v13; // rsi
  UINT32 width; // edx
  UINT32 height; // r12d
  char v16; // al
  int v17; // r13d
  float v18; // xmm7_4
  __int64 v19; // rbx
  __int64 v20; // r15
  CD2DBitmap *v21; // rcx
  __int64 (*v22)(void); // rax
  int IsValid; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _DWORD *(__fastcall *v26)(__int64, int *); // rax
  int v27; // eax
  CDeviceTextureTarget *v28; // rcx
  bool (__fastcall *v29)(__int64); // rax
  char IsHardwareProtected; // al
  bool v31; // zf
  char v32; // al
  __int64 v33; // rcx
  struct D2D_SIZE_U (__fastcall *v34)(__int64, __int64 *); // rax
  UINT32 v35; // eax
  UINT32 v36; // ecx
  float v37; // xmm1_4
  unsigned int v38; // edx
  __int64 v39; // r8
  __int64 i; // rcx
  struct PixelFormatInfo *v41; // r15
  __int64 v42; // rcx
  enum DXGI_ALPHA_MODE v43; // ebx
  __int64 (__fastcall *v44)(__int64, struct PixelFormatInfo **, __int64); // rax
  _DWORD *PixelFormatInfo; // rax
  CD2DBitmap *v46; // rcx
  void (__fastcall *v47)(CD2DBitmap *, enum DXGI_ALPHA_MODE); // rax
  enum DXGI_COLOR_SPACE_TYPE v48; // ebx
  __int64 v49; // rcx
  _DWORD *(__fastcall *v50)(__int64, _DWORD *); // rax
  _DWORD *v51; // rax
  __int64 v52; // rcx
  void (__fastcall *v53)(__int64, enum DXGI_COLOR_SPACE_TYPE); // rax
  __int64 v54; // rcx
  struct RenderTargetInfo *v55; // r15
  unsigned int v56; // ebx
  _DWORD *(__fastcall *v57)(__int64, int *); // rax
  _DWORD *DisplayId; // rax
  __int64 v59; // rcx
  void (__fastcall *v60)(__int64, int); // rax
  float v61; // xmm6_4
  __int64 v62; // rcx
  __int64 (__fastcall *v63)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  int v65; // ebx
  __int64 (__fastcall ***v66)(__int64, const struct _GUID *, void **); // r9
  struct D2D_SIZE_U v67; // rcx
  char v68; // bl
  __int64 (__fastcall *v69)(__int64, const struct _GUID *, void **); // rax
  int v70; // eax
  struct ID3D11Texture2D *(__fastcall *v71)(CDeviceTextureTarget *); // rax
  struct ID3D11Texture2D *Texture2D; // rax
  struct CScratchRenderTargetBitmap *v73; // rcx
  signed __int32 v75; // eax
  struct CScratchRenderTargetBitmap *v76; // rbx
  signed __int32 v77; // eax
  int v78; // eax
  int v79; // ecx
  signed __int32 v80; // r9d
  signed __int32 v81; // eax
  struct D2D_SIZE_U v82; // [rsp+38h] [rbp-C1h] BYREF
  int v83[2]; // [rsp+40h] [rbp-B9h] BYREF
  struct CScratchRenderTargetBitmap *v84; // [rsp+48h] [rbp-B1h] BYREF
  __int64 v85; // [rsp+50h] [rbp-A9h] BYREF
  struct RenderTargetInfo *v86; // [rsp+58h] [rbp-A1h]
  const struct CResourceTag *v87; // [rsp+60h] [rbp-99h]
  _QWORD *v88; // [rsp+68h] [rbp-91h]
  _BYTE v89[24]; // [rsp+70h] [rbp-89h] BYREF
  int v90; // [rsp+88h] [rbp-71h] BYREF
  __int64 v91; // [rsp+8Ch] [rbp-6Dh]
  struct PixelFormatInfo *v92[2]; // [rsp+98h] [rbp-61h] BYREF
  _DWORD v93[4]; // [rsp+A8h] [rbp-51h] BYREF

  v92[0] = a4;
  v87 = a2;
  v9 = -2003304307;
  *a7 = 0LL;
  v86 = a5;
  v88 = a7;
  if ( *(_DWORD *)(a1 + 1112) )
  {
    v12 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, 0x8898008D, 0x40Eu, 0LL);
    goto LABEL_85;
  }
  if ( a6 )
  {
    v10 = a1 + 464;
    v11 = FLOAT_3_4028235e38;
    v12 = 0;
    v82 = *a3;
    v13 = 0LL;
    width = v82.width;
    height = v82.height;
    v16 = *((_BYTE *)a5 + 20);
    v17 = *(_DWORD *)(a1 + 488);
    BYTE1(v83[0]) = ((a6 - 2) & 0xFFFFFFFD) == 0;
    LOBYTE(v83[0]) = v16;
    v83[1] = *(_DWORD *)a4;
    v18 = 1.0 / (float)(int)(((v82.width + 63) & 0xFFFFFFC0) * ((v82.height + 63) & 0xFFFFFFC0));
    while ( 1 )
    {
      if ( !v17 )
      {
LABEL_33:
        if ( v13 )
        {
          v38 = *(_DWORD *)(v10 + 24);
          v39 = *(_QWORD *)v10;
          for ( i = 0LL; (unsigned int)i < v38; i = (unsigned int)(i + 1) )
          {
            if ( v13 == *(struct CScratchRenderTargetBitmap **)(v39 + 8 * i) )
            {
              break;
            }
          }
          if ( (unsigned int)i < v38 )
          {
            while ( (unsigned int)i < v38 - 1 )
            {
              *(_QWORD *)(v39 + 8 * i) = *(_QWORD *)(v39 + 8LL * (unsigned int)(i + 1));
              i = (unsigned int)(i + 1);
              v38 = *(_DWORD *)(v10 + 24);
            }
            *(_DWORD *)(v10 + 24) = v38 - 1;
          }
          v41 = v92[0];
          v42 = *((_QWORD *)v13 + 15) + 8LL;
          v43 = *((_DWORD *)v92[0] + 1);
          v44 = *(__int64 (__fastcall **)(__int64, struct PixelFormatInfo **, __int64))(*(_QWORD *)v42 + 24LL);
          if ( (char *)v44 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
          {
            PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v42, v92);
          }
          else
          {
            PixelFormatInfo = (_DWORD *)v44(v42, v92, v39);
          }
          if ( v43 != PixelFormatInfo[1] )
          {
            v46 = (CD2DBitmap *)(*((_QWORD *)v13 + 15) + 16LL);
            v47 = *(void (__fastcall **)(CD2DBitmap *, enum DXGI_ALPHA_MODE))(*(_QWORD *)v46 + 136LL);
            if ( v47 == CD2DBitmap::SetAlphaMode )
            {
              CD2DBitmap::SetAlphaMode(v46, v43);
            }
            else
            {
              v47(v46, v43);
            }
            CRenderTargetBitmap::ResetBitmapCache(v13);
          }
          v48 = *((_DWORD *)v41 + 2);
          v49 = *((_QWORD *)v13 + 15) + 8LL;
          v50 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v49 + 24LL);
          if ( v50 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
          {
            v51 = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v49, v93);
          }
          else
          {
            v51 = v50(v49, v93);
          }
          if ( v48 != v51[2] )
          {
            v52 = *((_QWORD *)v13 + 15) + 16LL;
            v53 = *(void (__fastcall **)(__int64, enum DXGI_COLOR_SPACE_TYPE))(*(_QWORD *)v52 + 144LL);
            if ( v53 == CDeviceTextureTarget::SetColorSpace )
            {
              CDeviceTextureTarget::SetColorSpace(v52, v48);
            }
            else
            {
              v53(v52, v48);
            }
            CRenderTargetBitmap::ResetBitmapCache(v13);
          }
          v54 = *((_QWORD *)v13 + 15);
          v55 = v86;
          v56 = *((_DWORD *)v86 + 2);
          v57 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)v54 + 96LL);
          if ( v57 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId )
          {
            DisplayId = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId(v54, &v83[1]);
          }
          else
          {
            DisplayId = v57(v54, &v83[1]);
          }
          if ( v56 != *DisplayId )
          {
            v59 = *((_QWORD *)v13 + 15) + 16LL;
            v60 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v59 + 152LL);
            if ( v60 == CDeviceTextureTarget::SetDisplayId )
            {
              CDeviceTextureTarget::SetDisplayId(v59, v56);
            }
            else
            {
              v60(v59, v56);
            }
            CRenderTargetBitmap::ResetBitmapCache(v13);
          }
          v61 = *((float *)v55 + 4);
          v62 = *((_QWORD *)v13 + 15) + 16LL;
          v63 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 120LL);
          if ( v63 == CDeviceTextureTarget::GetRenderTargetInfo )
          {
            RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v62, (__int64)v89);
          }
          else
          {
            RenderTargetInfo = v63(v62, (__int64)v89);
          }
          if ( v61 != *(float *)(RenderTargetInfo + 16) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v13 + 15) + 16LL) + 160LL))(*((_QWORD *)v13 + 15) + 16LL);
            CRenderTargetBitmap::ResetBitmapCache(v13);
          }
          CD2DBitmapCache::MarkFullInvalid(v13);
          v65 = a6;
LABEL_65:
          v66 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)v13 + 15);
          v67 = 0LL;
          v82 = 0LL;
          v68 = (unsigned int)(v65 - 1) <= 1;
          if ( v66 )
          {
            v69 = **v66;
            v70 = v69 == CDeviceTextureTarget::QueryInterface
                ? CDeviceTextureTarget::QueryInterface(
                    (__int64)v66,
                    &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f,
                    (void **)&v82)
                : v69((__int64)v66, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, (void **)&v82);
            v67 = v82;
            if ( v70 >= 0 )
            {
              v71 = *(struct ID3D11Texture2D *(__fastcall **)(CDeviceTextureTarget *))(**(_QWORD **)&v82 + 120LL);
              if ( v71 == CDeviceTextureTarget::GetTexture2D )
              {
                Texture2D = CDeviceTextureTarget::GetTexture2D(*(CDeviceTextureTarget **)&v82);
              }
              else
              {
                Texture2D = v71(*(CDeviceTextureTarget **)&v82);
              }
              ((void (__fastcall *)(struct ID3D11Texture2D *, const GUID *, _QWORD, _QWORD))Texture2D->lpVtbl->SetPrivateData)(
                Texture2D,
                &WKPDID_D3DDebugObjectName,
                *((unsigned int *)v87 + 2),
                *(_QWORD *)v87);
              v67 = v82;
            }
          }
          if ( *((_BYTE *)v13 + 145) != v68 )
          {
            *((_BYTE *)v13 + 145) = v68;
            *((_BYTE *)v13 + 128) = v68;
            CRenderTargetBitmap::ResetBitmapCache(v13);
            v67 = v82;
          }
          if ( v67 )
          {
            (*(void (__fastcall **)(struct D2D_SIZE_U))(**(_QWORD **)&v67 + 16LL))(v67);
          }
          if ( *((_BYTE *)v13 + 145) )
          {
            ++*(_DWORD *)(a1 + 504);
          }
          v73 = 0LL;
          *v88 = ((unsigned __int64)v13 + 80) & -(__int64)(v13 != 0LL);
        }
        else
        {
          v65 = a6;
          v84 = 0LL;
          if ( ((a6 - 2) & 0xFFFFFFFD) != 0 )
          {
            v82.width = (width + 63) & 0xFFFFFFC0;
            v82.height = (height + 63) & 0xFFFFFFC0;
          }
          v84 = 0LL;
          v81 = CD3DDevice::CreateScratchRenderTargetBitmap(
                  (CD3DDevice *)a1,
                  &v82,
                  (struct D3D11_SUBRESOURCE_DATA *)v92[0],
                  v86,
                  &v84);
          v12 = v81;
          if ( v81 >= 0 )
          {
            v13 = v84;
            goto LABEL_65;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, 0x3Eu, 0LL);
          v73 = v84;
        }
        if ( v73 )
        {
          CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v73);
        }
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v12, 0x417u, 0LL);
        }
LABEL_83:
        v9 = -2003304307;
        goto LABEL_85;
      }
      v19 = (unsigned int)(v17 - 1);
      v20 = *(_QWORD *)(*(_QWORD *)v10 + 8 * v19);
      v21 = *(CD2DBitmap **)(v20 + 120);
      if ( !v21 )
      {
        goto LABEL_96;
      }
      v22 = *(__int64 (**)(void))(*(_QWORD *)v21 + 24LL);
      if ( (char *)v22 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
      {
        IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v21);
      }
      else if ( (char *)v22 == (char *)CD2DBitmap::IsValid )
      {
        IsValid = CD2DBitmap::IsValid(v21);
      }
      else
      {
        IsValid = (char *)v22 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid
                ? IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(v21)
                : v22();
      }
      if ( IsValid < 0 )
      {
        break;
      }
      v24 = *(_QWORD *)(v20 + 120);
      if ( v24 )
      {
        v25 = v24 + 8;
        v26 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL);
        if ( v26 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
        {
          IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v25, &v90);
        }
        else
        {
          v26(v25, &v90);
        }
        v27 = v90;
      }
      else
      {
        v90 = 0;
        v27 = 0;
        v91 = 3LL;
      }
      if ( v83[1] != v27 )
      {
        goto LABEL_97;
      }
      v28 = *(CDeviceTextureTarget **)(v20 + 120);
      if ( !v28
        || ((v29 = *(bool (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL),
             v29 != CDeviceTextureTarget::IsHardwareProtected)
          ? ((char *)v29 != (char *)CDeviceTextureTarget::IsHardwareProtected
           ? (IsHardwareProtected = ((__int64 (*)(void))v29)())
           : (IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected(v28)))
          : (IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected((__int64)v28)),
            v31 = IsHardwareProtected == 0,
            v32 = 1,
            v31) )
      {
        v32 = 0;
      }
      if ( LOBYTE(v83[0]) != v32 )
      {
        goto LABEL_97;
      }
      v33 = *(_QWORD *)(v20 + 120);
      if ( v33 )
      {
        v34 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 88LL);
        if ( (char *)v34 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
        {
          IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v33, &v85);
        }
        else
        {
          v34(v33, &v85);
        }
        v35 = HIDWORD(v85);
        v36 = v85;
      }
      else
      {
        v36 = 0;
        v85 = 0LL;
        v35 = 0;
      }
      width = v82.width;
      if ( BYTE1(v83[0]) )
      {
        if ( v36 == v82.width && v35 == height )
        {
          v13 = (struct CScratchRenderTargetBitmap *)v20;
          v10 = a1 + 464;
          goto LABEL_33;
        }
      }
      else if ( v36 >= v82.width && v35 >= height )
      {
        v37 = (float)(int)(v36 * v35);
        if ( (float)(v37 * v18) < 4.0 && v11 > v37 )
        {
          v11 = (float)(int)(v36 * v35);
          v13 = (struct CScratchRenderTargetBitmap *)v20;
        }
      }
LABEL_30:
      --v17;
      v10 = a1 + 464;
    }
    v10 = a1 + 464;
LABEL_96:
    DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)v10, v19);
    *(_BYTE *)(v20 + 144) = 0;
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CGlobalDrawingContext *)v20);
LABEL_97:
    width = v82.width;
    goto LABEL_30;
  }
  v84 = 0LL;
  v75 = CD3DDevice::CreateDeviceTextureTarget((CD3DDevice *)a1, a2, (struct D3D11_SUBRESOURCE_DATA *)a3, a4, a5, &v84);
  v12 = v75;
  if ( v75 >= 0 )
  {
    v76 = v84;
    v77 = CRenderTargetBitmap::Create(v84, a7);
    v12 = v77;
    if ( v77 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v77, 0x423u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v84);
    }
    else if ( v76 )
    {
      (*(void (__fastcall **)(struct CScratchRenderTargetBitmap *))(*(_QWORD *)v76 + 16LL))(v76);
    }
    goto LABEL_83;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v75, 0x420u, 0LL);
  if ( v84 )
  {
    (*(void (__fastcall **)(struct CScratchRenderTargetBitmap *))(*(_QWORD *)v84 + 16LL))(v84);
  }
LABEL_85:
  if ( !*(_DWORD *)(a1 + 1112)
    && (v12 == -2005532292 || v12 == -2147024882 || v12 == -2005270523)
    && *(_DWORD *)(a1 + 448) )
  {
    if ( v12 == -2005270523 )
    {
      v78 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 552) + 312LL))(*(_QWORD *)(a1 + 552));
      v79 = *(_DWORD *)(a1 + 1112);
      if ( v78 != -2005270480 )
      {
        if ( !v79 )
        {
          *(_DWORD *)(a1 + 1112) = -2005270523;
        }
LABEL_117:
        if ( *(_DWORD *)(a1 + 1112) )
        {
          return v9;
        }
        goto LABEL_90;
      }
      if ( !v79 )
      {
        *(_DWORD *)(a1 + 1112) = -2005270480;
      }
    }
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)(a1 + 16));
  }
  if ( v12 < 0 )
  {
    goto LABEL_117;
  }
LABEL_90:
  v83[1] = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v12, 0, &v83[1]) )
  {
    v80 = v83[1];
    if ( v83[1] == -2003304307 )
    {
      if ( v12 >= 0 )
      {
        v12 = -2003304307;
      }
      if ( !*(_DWORD *)(a1 + 1112) )
      {
        *(_DWORD *)(a1 + 1112) = v12;
      }
    }
    v12 = v80;
    if ( v80 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v80, 0xAE0u, 0LL);
    }
  }
  return (unsigned int)v12;
}
