/*
 * XREFs of ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??_GCD2DLayer@@UEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::PushD2DLayer(
        struct CDrawingContext *a1,
        __int64 a2,
        _EVENT_DATA_DESCRIPTOR *a3,
        __int64 a4,
        __int64 a5,
        float a6,
        char a7,
        BOOL a8)
{
  DWORD v11; // esi
  char v12; // r12
  __int64 v13; // rcx
  int v14; // r13d
  float v15; // xmm1_4
  _DWORD *(__fastcall *v16)(__int64, _EVENT_DATA_DESCRIPTOR *); // rax
  __int64 v17; // rcx
  _DWORD *PixelFormatInfo; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  _DWORD *Value; // rdi
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ecx
  char *v27; // rbx
  HANDLE ProcessHeap; // rax
  CD2DLayer *v29; // rdi
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  _EVENT_DATA_DESCRIPTOR v34; // xmm0
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // edx
  __int64 (__fastcall *v39)(CD2DLayer *, struct CDrawingContext *, __int64); // rax
  signed __int32 v40; // eax
  int v41; // ebx
  int v42; // ecx
  int v43; // r15d
  __int64 v44; // rbx
  __int64 v45; // r13
  unsigned int v46; // eax
  ULONGLONG v47; // rcx
  __int64 Ptr; // rax
  char v49; // r9
  signed __int32 v50; // eax
  int v51; // eax
  __int64 v52; // r8
  CThreadContext *v53; // rax
  CThreadContext *v54; // rax
  char *v55; // r14
  unsigned int v56; // eax
  int v57; // eax
  signed __int32 v58; // eax
  int v59; // eax
  int v60; // r13d
  DWORD v61; // r9d
  unsigned int v62; // eax
  int v63; // [rsp+30h] [rbp-69h]
  int v64; // [rsp+30h] [rbp-69h]
  BOOL v65; // [rsp+38h] [rbp-61h] BYREF
  bool v66; // [rsp+40h] [rbp-59h]
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+48h] [rbp-51h] BYREF
  __int64 v68; // [rsp+58h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR v69; // [rsp+60h] [rbp-39h] BYREF
  BOOL *v70; // [rsp+70h] [rbp-29h]
  __int64 v71; // [rsp+78h] [rbp-21h]
  void *retaddr; // [rsp+D8h] [rbp+3Fh]

  v68 = a2;
  v11 = 0;
  v67 = 0LL;
  v65 = *((_DWORD *)a1 + 61) != 0;
  v12 = 0;
  v13 = *((_QWORD *)a1 + 4);
  v14 = 0;
  v63 = 0;
  LODWORD(v15) = COERCE_UNSIGNED_INT(a6 - 1.0) & _xmm;
  v16 = *(_DWORD *(__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)(v13 + 8) + 24LL);
  v17 = v13 + 8;
  v66 = v15 < 0.0000011920929;
  if ( (char *)v16 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v17, &v69);
  }
  else
  {
    PixelFormatInfo = v16(v17, &v69);
  }
  if ( PixelFormatInfo[1] == 3 )
  {
    v14 = 3;
  }
  else if ( v15 < 0.0000011920929 )
  {
    v63 = 1;
    v14 = 1;
  }
  if ( a3 )
  {
    v67 = *a3;
  }
  else
  {
    CDrawingContext::GetClipBoundsWorld((__int64)a1, (float *)&v67);
  }
  if ( *(float *)&v67.Size > *(float *)&v67.Ptr && *(float *)&v67.Reserved > *((float *)&v67.Ptr + 1) )
  {
    v69 = v67;
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v53 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v53 || (v54 = CThreadContext::CThreadContext(v53), (Value = v54) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v54);
    }
    v26 = Value[109];
    v27 = 0LL;
    if ( v26 )
    {
      v27 = (char *)*((_QWORD *)Value + 55);
      *((_QWORD *)Value + 55) = *(_QWORD *)v27;
      Value[109] = v26 - 1;
    }
    if ( !v27 )
    {
      ProcessHeap = GetProcessHeap();
      v27 = (char *)HeapAlloc(ProcessHeap, 0, 0x50uLL);
      if ( !v27 )
      {
        v11 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Du, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1078u, 0LL);
        return v11;
      }
    }
    *(_QWORD *)v27 = &CD2DLayer::`vftable';
    *(_EVENT_DATA_DESCRIPTOR *)(v27 + 8) = v69;
    *((_QWORD *)v27 + 3) = a4;
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    *((_DWORD *)v27 + 14) = v65;
    *((_DWORD *)v27 + 16) = v63;
    v27[72] = a5 != 0;
    *((float *)v27 + 17) = a6;
    *((_DWORD *)v27 + 15) = v14;
    if ( a5 )
    {
      *((_OWORD *)v27 + 2) = *(_OWORD *)a5;
      *((_QWORD *)v27 + 6) = *(_QWORD *)(a5 + 16);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v65 = a8;
      v71 = 4LL;
      v70 = &v65;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_D2DLAYERCREATEREASON,
        v24,
        2u,
        &v69);
    }
    v29 = (CD2DLayer *)v27;
    if ( !a7 || !a4 || !v66 )
    {
      v43 = 0;
      v44 = *((_QWORD *)a1 + 94);
      v45 = -858993459 * (unsigned int)((__int64)(*((_QWORD *)a1 + 337) - *((_QWORD *)a1 + 336)) >> 3)
          - *(_DWORD *)(v44 - 176);
      v22 = 0LL;
      v65 = 0;
      while ( 1 )
      {
        v11 = v43;
        if ( !*(_QWORD *)(v44 - 160) )
        {
          break;
        }
        v47 = *((_QWORD *)a1 + 336);
        Ptr = 5 * v45;
        v69.Ptr = v47;
        v49 = 0;
        v67.Ptr = 5 * v45;
        v24 = *(_QWORD *)(v47 + 40 * v45 + 24);
        if ( v24 )
        {
          v58 = CD2DLayer::ApplyState(*(CD2DLayer **)(v47 + 40 * v45 + 24), a1, v24);
          v43 = v58;
          v11 = v58;
          if ( v58 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x248u, 0LL);
LABEL_82:
            LODWORD(v25) = v11;
            v46 = 4235;
            goto LABEL_60;
          }
          Ptr = v67.Ptr;
          v49 = 1;
          v47 = v69.Ptr;
          v22 = v65;
          *(_QWORD *)(v69.Ptr + 8 * v67.Ptr + 24) = 0LL;
          --*(_QWORD *)(v44 - 160);
        }
        if ( *(_BYTE *)(v47 + 8 * Ptr + 36) )
        {
          if ( v49 )
          {
            v50 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v44 - 16), a1, v22);
            v43 = v50;
            v11 = v50;
            if ( v50 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x264u, 0LL);
              goto LABEL_82;
            }
            LODWORD(v22) = v65;
          }
          v22 = (unsigned int)(v22 + 1);
          v65 = v22;
        }
        v45 = (unsigned int)(v45 + 1);
      }
      v25 = (unsigned int)v43;
      if ( v43 >= 0 )
      {
        goto LABEL_27;
      }
      v46 = 4235;
      goto LABEL_60;
    }
    v30 = *((_QWORD *)a1 + 337);
    if ( *(_QWORD *)(v30 - 16) )
    {
      --*(_QWORD *)(*((_QWORD *)a1 + 94) - 160LL);
    }
    *(_QWORD *)(v30 - 16) = v27;
    v12 = 1;
    ++*(_QWORD *)(*((_QWORD *)a1 + 94) - 160LL);
LABEL_27:
    *(_QWORD *)&v69.Size = v68;
    v31 = *((_DWORD *)a1 + 69);
    v69.Ptr = 6LL;
    if ( *((_DWORD *)a1 + 68) == v31 )
    {
      v51 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
              (__int64)a1 + 264,
              v22,
              v24,
              v25,
              (const void **)a1 + 33);
      v64 = v51;
      v11 = v51;
      if ( v51 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v51);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x10BBu, 0LL);
LABEL_59:
        LODWORD(v25) = v64;
        v46 = 4242;
LABEL_60:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, v46, 0LL);
        if ( v12 )
        {
          v52 = *((_QWORD *)a1 + 337);
          if ( *(_QWORD *)(v52 - 16) )
          {
            --*(_QWORD *)(*((_QWORD *)a1 + 94) - 160LL);
          }
          *(_QWORD *)(v52 - 16) = 0LL;
        }
        CD2DLayer::`scalar deleting destructor'(v29, 1);
        return v11;
      }
    }
    v32 = *((_QWORD *)a1 + 33);
    v33 = 2LL * *((unsigned int *)a1 + 68);
    v34 = v69;
    v69.Ptr = (ULONGLONG)v29;
    *(_EVENT_DATA_DESCRIPTOR *)(v32 + 8 * v33) = v34;
    ++*((_DWORD *)a1 + 68);
    v35 = *((_DWORD *)a1 + 71);
    if ( v35 <= *((_DWORD *)a1 + 68) )
    {
      v35 = *((_DWORD *)a1 + 68);
    }
    *((_DWORD *)a1 + 71) = v35;
    v36 = *((_DWORD *)a1 + 96);
    v37 = v36 + 1;
    if ( v36 + 1 < v36 )
    {
      v11 = -2147024362;
      v62 = 181;
      v41 = -2147024362;
      v60 = -2147024362;
      v64 = -2147024362;
      v61 = -2147024362;
    }
    else
    {
      v11 = 0;
      if ( v37 <= *((_DWORD *)a1 + 95) )
      {
        *(_QWORD *)(*((_QWORD *)a1 + 45) + 8LL * v36) = v29;
        *((_DWORD *)a1 + 96) = v37;
        goto LABEL_33;
      }
      v59 = DynArrayImpl<0>::AddMultipleAndSet((__int64)a1 + 360, 8u, 1, &v69);
      v64 = v59;
      v11 = v59;
      v41 = v59;
      if ( v59 >= 0 )
      {
LABEL_33:
        if ( v12
          || ((v39 = *(__int64 (__fastcall **)(CD2DLayer *, struct CDrawingContext *, __int64))(*(_QWORD *)v29 + 24LL),
               v39 != CD2DLayer::ApplyState)
            ? ((char *)v39 != (char *)COffScreenRenderingLayer::ApplyState
             ? (v40 = ((__int64 (__fastcall *)(CD2DLayer *, struct CDrawingContext *, __int64, __int64))v39)(
                        v29,
                        a1,
                        v24,
                        v25))
             : (v40 = COffScreenRenderingLayer::ApplyState(v29, (const void **)a1, v24, v25)))
            : (v40 = CD2DLayer::ApplyState(v29, a1, v24)),
              v64 = v40,
              v11 = v40,
              v41 = v40,
              v40 >= 0) )
        {
          ++dword_18044CC38;
          ++dword_18044CCE8;
          return v11;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x10C5u, 0LL);
        --*((_DWORD *)a1 + 96);
        goto LABEL_42;
      }
      v60 = v59;
      v61 = v59;
      v62 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, v62, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x10C0u, 0LL);
    v11 = v60;
LABEL_42:
    v42 = *((_DWORD *)a1 + 68);
    if ( v42 )
    {
      *((_DWORD *)a1 + 68) = v42 - 1;
    }
    else
    {
      v64 = v41;
      v11 = v41;
      if ( v41 >= 0 )
      {
        return v11;
      }
    }
    goto LABEL_59;
  }
  v55 = (char *)a1 + 264;
  *(_QWORD *)&v69.Size = v68;
  v69.Ptr = 7LL;
  if ( *((_DWORD *)v55 + 2) == *((_DWORD *)v55 + 3)
    && (v57 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                (__int64)v55,
                v19,
                v20,
                v21,
                (const void **)v55),
        v57 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v57);
  }
  else
  {
    *(_EVENT_DATA_DESCRIPTOR *)(*(_QWORD *)v55 + 16LL * *((unsigned int *)v55 + 2)) = v69;
    v56 = *((_DWORD *)v55 + 5);
    if ( v56 <= ++*((_DWORD *)v55 + 2) )
    {
      v56 = *((_DWORD *)v55 + 2);
    }
    *((_DWORD *)v55 + 5) = v56;
  }
  return v11;
}
