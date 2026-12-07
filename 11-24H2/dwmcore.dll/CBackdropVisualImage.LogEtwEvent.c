/*
 * XREFs of ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 * Callers:
 *     ??1CBackdropVisualImage@@UEAA@XZ
 *     ?CleanUpStaleBackdropVisualImages@CTreeData@@IEAAXXZ
 *     ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33333333343@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?As3DHomogeneous@Matrix3x3@@QEBA?AVCMILMatrix@@XZ
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetViewBoxToUVTransform@CBackdropVisualImage@@QEBA?AVMatrix3x2F@D2D1@@XZ
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBackdropVisualImage::LogEtwEvent(__int64 a1, void **a2, void **a3)
{
  _QWORD *v6; // r12
  char v7; // r13
  float *v8; // rax
  __int64 v9; // rax
  char v10; // di
  CBackdropVisualImage *v11; // rcx
  bool IsValid; // al
  int v13; // r9d
  int v14; // r10d
  const char **v15; // rax
  char v16; // bl
  char **DebugString; // rax
  const void *v18; // r8
  DwmDbg::DbgString *v19; // rax
  float v20; // xmm2_4
  double v21; // xmm3_8
  DwmDbg::DbgString *v22; // rax
  float v23; // xmm2_4
  double v24; // xmm3_8
  char **v25; // rax
  const void *v26; // rbx
  DwmDbg::DbgString *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  const char *v31; // [rsp+90h] [rbp-80h] BYREF
  const char *v32; // [rsp+98h] [rbp-78h] BYREF
  const char *v33; // [rsp+A0h] [rbp-70h] BYREF
  const char *v34; // [rsp+A8h] [rbp-68h] BYREF
  void *v35; // [rsp+B0h] [rbp-60h] BYREF
  const char *v36; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-50h] BYREF
  const char *v38; // [rsp+C8h] [rbp-48h] BYREF
  const char *v39; // [rsp+D0h] [rbp-40h] BYREF
  char *v40; // [rsp+D8h] [rbp-38h] BYREF
  const char *v41; // [rsp+E0h] [rbp-30h] BYREF
  const char *v42; // [rsp+E8h] [rbp-28h] BYREF
  const char *v43; // [rsp+F0h] [rbp-20h] BYREF
  char *v44; // [rsp+F8h] [rbp-18h] BYREF
  char *v45; // [rsp+100h] [rbp-10h] BYREF
  const char *v46; // [rsp+108h] [rbp-8h] BYREF
  struct CComposition *CurrentFrameId; // [rsp+110h] [rbp+0h] BYREF
  void *v48; // [rsp+118h] [rbp+8h] BYREF
  void *v49; // [rsp+120h] [rbp+10h] BYREF
  void *v50; // [rsp+128h] [rbp+18h] BYREF
  void *v51; // [rsp+130h] [rbp+20h] BYREF
  void *v52; // [rsp+138h] [rbp+28h] BYREF
  void *v53; // [rsp+140h] [rbp+30h] BYREF
  void *v54; // [rsp+148h] [rbp+38h] BYREF
  void *v55; // [rsp+150h] [rbp+40h] BYREF
  void *v56; // [rsp+158h] [rbp+48h] BYREF
  void *v57; // [rsp+160h] [rbp+50h] BYREF
  float v58[10]; // [rsp+168h] [rbp+58h] BYREF
  _BYTE v59[72]; // [rsp+190h] [rbp+80h] BYREF
  struct D2D_RECT_F v60; // [rsp+1D8h] [rbp+C8h] BYREF

  LODWORD(v31) = 0;
  if ( dword_18044BDF0 )
  {
    v6 = (_QWORD *)(a1 + 2032);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 2032) + 8LL) + 184LL))(*(_QWORD *)(*(_QWORD *)(a1 + 2032) + 8LL));
    CBackdropVisualImage::GetViewBoxToUVTransform(a1, (D2D1::Matrix3x2F *)&v60);
    Matrix3x3::operator*((float *)(a1 + 2132), v58, v8);
    v60 = 0LL;
    v9 = Matrix3x3::As3DHomogeneous(v58, (__int64)v59);
    CMILMatrix::Transform2DBoundsHelper<0>(v9, (const struct D2D_RECT_F *)(*(_QWORD *)(a1 + 2024) + 176LL), &v60.left);
    v10 = 5;
    if ( (unsigned int)dword_18044BDF0 > 5 )
    {
      v36 = (const char *)*a3;
      v37 = *(_QWORD *)(a1 + 2192);
      CBackdropVisualImage::CanUseAsEffectInput((CBackdropVisualImage *)a1);
      IsValid = CBackdropVisualImage::IsValid(v11);
      v38 = *(const char **)DwmDbg::DbgString::DbgString(
                              (char **)&v57,
                              "IsValid=%d, CanUseAsEffectInput=%d, CanUseOcclusion=%d",
                              IsValid,
                              v13,
                              v14);
      if ( *(_BYTE *)(a1 + 2201) )
      {
        v15 = (const char **)DwmDbg::DbgString::DbgString((char **)&v56, &v60);
        v16 = 9;
      }
      else
      {
        v15 = (const char **)DwmDbg::DbgString::DbgString((char **)&v55, "NoEffectInputTransform");
        v16 = 10;
        v10 = 6;
      }
      v39 = *v15;
      DebugString = CVisualTreePath::GetDebugString(v6, (char **)&v54);
      v18 = *(const void **)(a1 + 136);
      v40 = *DebugString;
      if ( v7 )
      {
        v19 = DwmDbg::DbgString::DbgString((char **)&v53, "0x%p (DesktopRoot)", v18);
      }
      else
      {
        DwmDbg::DbgString::DbgString((char **)&v35, "0x%p", v18);
        v19 = (DwmDbg::DbgString *)&v35;
        v10 = v16;
      }
      v20 = *(float *)(a1 + 2104);
      v21 = *(float *)(a1 + 2108);
      v41 = *(const char **)v19;
      DwmDbg::DbgString::DbgString((char **)&v34, "%.2f, %.2f", v20, v21);
      DwmDbg::DbgString::DbgString((char **)&v33, "%.2f, %.2f", *(float *)(a1 + 2112), *(float *)(a1 + 2116));
      v22 = DwmDbg::DbgString::DbgString((char **)&v52, "RealizationScale=[%s], DPI=[%s]", v33, v34);
      v23 = *(float *)(a1 + 120);
      v24 = *(float *)(a1 + 124);
      v42 = *(const char **)v22;
      DwmDbg::DbgString::DbgString((char **)&v32, "%.2f x %.2f", v23, v24);
      v43 = v32;
      v44 = *DwmDbg::DbgString::DbgString((char **)&v51, (const struct D2D_RECT_F *)(a1 + 2088));
      v25 = DwmDbg::DbgString::DbgString((char **)&v50, (const struct D2D_RECT_F *)(a1 + 96));
      v26 = *(const void **)(a1 + 2024);
      v45 = *v25;
      DwmDbg::DbgString::DbgString((char **)&v31, "0x%p", (const void *)a1);
      v27 = DwmDbg::DbgString::DbgString((char **)&v49, "%s, 0x%x", v31, 0);
      v46 = *(const char **)DwmDbg::DbgString::DbgString((char **)&v48, "[%s] -> 0x%p", *(const char **)v27, v26);
      CurrentFrameId = GetCurrentFrameId();
      *(_QWORD *)&v60.left = *a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v28,
        byte_18041A63A,
        v29,
        v30,
        (const char **)&v60,
        (__int64)&CurrentFrameId,
        &v46,
        (const char **)&v45,
        (const char **)&v44,
        &v43,
        &v42,
        &v41,
        (const char **)&v40,
        &v39,
        &v38,
        (__int64)&v37,
        &v36);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v48);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v49);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v31);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v50);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v51);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v32);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v52);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v33);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v34);
      if ( (v10 & 8) != 0 )
      {
        v10 &= ~8u;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v35);
      }
      if ( (v10 & 4) != 0 )
      {
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v53);
      }
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v54);
      if ( (v10 & 2) != 0 )
      {
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v55);
      }
      if ( (v10 & 1) != 0 )
      {
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v56);
      }
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v57);
    }
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(a2);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(a3);
  }
  else
  {
    if ( *a2 )
    {
      operator delete(*a2);
    }
    if ( *a3 )
    {
      operator delete(*a3);
    }
  }
}
