/*
 * XREFs of ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?RecordBitmapResourceInfo@CDrawingContext@@QEBAXPEAVIBitmapResource@@@Z
 *     ?SetCompositionMode@CCompositionSurfaceBitmap@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?UpdateBitmaps@CBrushRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateBitmaps@CCommonRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?AddCompSurfInfoUpdate@CComposition@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?RecordCompositionStats@CCompositionSwapchainStatistics@@UEAA_N_NW4BufferCompositionMode@@0AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?RecordCompositionStats@CFlipExSwapchainStatistics@@UEAA_N_NW4BufferCompositionMode@@0AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqqqxxqn_EventWriteTransfer
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        CMILMatrix *a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rbx
  struct CComposition *v8; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // bp
  __int64 v15; // r10
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v17; // al
  CComposition *v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // [rsp+28h] [rbp-90h]

  v6 = 0LL;
  v8 = g_pComposition;
  if ( !a3 )
  {
    v12 = 0LL;
    if ( g_pComposition )
    {
      v12 = *((_QWORD *)g_pComposition + 116);
    }
    *(_QWORD *)(a1 + 192) = v12;
    if ( *(_BYTE *)(a1 + 212) && !*(_BYTE *)(a1 + 213) && *(int *)(a1 + 208) >= 2 )
    {
      CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipNotify(
        (CGlobalCompositionSurfaceInfo::CBindInfo *)a1,
        1u);
      v8 = g_pComposition;
    }
    if ( a2 )
    {
      if ( a6 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0
          && !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)(*(_QWORD *)a1 + 48LL)) )
        {
          v19[1] = 0LL;
          *v19 = 0LL;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
          {
            McTemplateU0xxqqqxxqn_EventWriteTransfer(
              *(_QWORD *)(a6 + 8),
              *(_QWORD *)a6,
              (unsigned int)*(_QWORD *)a6 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a6) << 32),
              (unsigned int)*(_QWORD *)(a6 + 8) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(a6 + 8)) << 32),
              *(_DWORD *)(a6 + 16),
              *(_DWORD *)(a6 + 20),
              *(_DWORD *)(a6 + 24),
              *(_QWORD *)(*(_QWORD *)a1 + 40LL),
              *(_QWORD *)(*(_QWORD *)a1 + 136LL),
              *(_DWORD *)(*(_QWORD *)a1 + 156LL));
            v8 = g_pComposition;
          }
        }
      }
    }
  }
  if ( v8 )
  {
    v6 = *((_QWORD *)v8 + 116);
  }
  v13 = v6 - *(_QWORD *)(a1 + 192);
  v14 = v13 <= 0xF;
  if ( *(_BYTE *)(a1 + 212) && *(_BYTE *)(a1 + 213) && v13 > 0xF )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipNotify(
      (CGlobalCompositionSurfaceInfo::CBindInfo *)a1,
      0);
  }
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 )
  {
    v16 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)v15 + 24LL);
    if ( (char *)v16 == (char *)CFlipExSwapchainStatistics::RecordCompositionStats )
    {
      LODWORD(v20) = a5;
      v17 = CFlipExSwapchainStatistics::RecordCompositionStats(v15, a2, a3, v14, a4, v20, a6);
    }
    else if ( (char *)v16 == (char *)CCompositionSwapchainStatistics::RecordCompositionStats )
    {
      v17 = CCompositionSwapchainStatistics::RecordCompositionStats(
              v15,
              a2,
              a3,
              v14,
              (float *)a4,
              a5,
              (struct tagCOMPOSITION_TARGET_ID *)a6);
    }
    else
    {
      v17 = v16(v15, a2, a3, v14, a4, a5, a6);
    }
    if ( v17 )
    {
      CComposition::AddCompSurfInfoUpdate(v18, *(struct CCompositionSurfaceInfo **)a1);
    }
  }
}
