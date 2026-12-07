/*
 * XREFs of ?Activate@CDirectFlipInfo@@QEAAJXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ?CalcApprovedPresentDuration@CGlobalCompositionSurfaceInfo@@UEBAIPEAVIOverlayMonitorTarget@@@Z
 *     ?CalcEarlyWakeup@CDirectFlipInfo@@IEAAXXZ
 *     ?CalcIndependentFlipSupport@CDirectFlipInfo@@IEAAXXZ
 *     ?EnsureIndependentFlipState@CDirectFlipInfo@@QEAAJXZ
 *     ?GetPixelFormatInfo@COverlaySwapChain@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetTargetId@CLegacyRenderTarget@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDirectFlipInfo::Activate(CDirectFlipInfo *this)
{
  int v1; // ebx
  unsigned __int32 v2; // edi
  char v3; // bp
  __int64 v5; // rcx
  __int64 (*v6)(void); // rax
  const struct tagCOMPOSITION_TARGET_ID *TargetId; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rbp
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64); // rax
  __int64 PixelFormatInfo; // rax
  __int64 v14; // rdx
  CGlobalCompositionSurfaceInfo *v15; // rcx
  __int64 (__fastcall *v16)(CGlobalCompositionSurfaceInfo *, struct IOverlayMonitorTarget *); // rax
  struct IOverlayMonitorTarget *v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, _QWORD, __int64, __int64); // rbx
  __int64 v23; // rax
  __int64 v24; // r8
  signed __int32 v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-58h]
  _BYTE v27[16]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *((_DWORD *)this + 12);
  v2 = 0;
  v3 = *((_BYTE *)this + 108);
  if ( v1 != 3 )
  {
    CDirectFlipInfo::CalcIndependentFlipSupport(this);
  }
  CDirectFlipInfo::CalcEarlyWakeup(this);
  if ( v1 != 3 || v3 != *((_BYTE *)this + 108) )
  {
    v21 = *((_QWORD *)this + 2);
    v22 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v21 + 248LL);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
    LOBYTE(v24) = *((_BYTE *)this + 108);
    v25 = v22(v21, *((_QWORD *)this + 3), v24, v23);
    v2 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xE9u, 0LL);
      return v2;
    }
    *((_DWORD *)this + 12) = 3;
  }
  CDirectFlipInfo::EnsureIndependentFlipState((__int64 **)this);
  if ( (unsigned __int8)CDirectFlipInfo::IsIndependentFlip(this) )
  {
    v5 = *(_QWORD *)this + 8LL;
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v6 == (char *)CLegacyRenderTarget::GetTargetId )
    {
      TargetId = CLegacyRenderTarget::GetTargetId(v5);
    }
    else
    {
      TargetId = (const struct tagCOMPOSITION_TARGET_ID *)v6();
    }
    v8 = *((_QWORD *)this + 2);
    v9 = (__int64)TargetId;
    v10 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v8 + 224LL);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this) + 8;
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL);
    if ( v12 == COverlaySwapChain::GetPixelFormatInfo )
    {
      PixelFormatInfo = COverlaySwapChain::GetPixelFormatInfo(v11, (__int64)v27);
    }
    else
    {
      PixelFormatInfo = v12(v11, (__int64)v27);
    }
    v14 = *(unsigned int *)(PixelFormatInfo + 8);
    v26 = *(_DWORD *)(PixelFormatInfo + 8);
    LOBYTE(v14) = 1;
    if ( v10 == CGlobalCompositionSurfaceInfo::SetCompositionMode )
    {
      CGlobalCompositionSurfaceInfo::SetCompositionMode(v8, 1u, 1u, (CMILMatrix *)&CMILMatrix::Identity, v26, v9);
    }
    else
    {
      v10(v8, v14, 1u, (CMILMatrix *)&CMILMatrix::Identity, v26, v9);
    }
    v15 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 2);
    v16 = *(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, struct IOverlayMonitorTarget *))(*(_QWORD *)v15 + 384LL);
    v17 = *(struct IOverlayMonitorTarget **)this;
    if ( v16 == CGlobalCompositionSurfaceInfo::CalcApprovedPresentDuration )
    {
      v18 = CGlobalCompositionSurfaceInfo::CalcApprovedPresentDuration(v15, v17);
    }
    else
    {
      v18 = v16(v15, v17);
    }
    v19 = v18;
    if ( v18 != *((_DWORD *)this + 14) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 408LL))(
        *((_QWORD *)this + 2),
        *((_QWORD *)this + 3),
        v18);
      *((_DWORD *)this + 14) = v19;
    }
  }
  *((_BYTE *)this + 105) |= CDirectFlipInfo::RenderingRealizationChanged(this);
  return v2;
}
