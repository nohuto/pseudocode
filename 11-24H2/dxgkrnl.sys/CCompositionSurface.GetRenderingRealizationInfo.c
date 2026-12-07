/*
 * XREFs of ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     NtQueryCompositionSurfaceRenderingRealization
 * Callees:
 *     ?GetCurrentRealization@CFlipExBuffer@@UEBAJPEAPEAVCBufferRealization@@@Z
 *     ?GetIndependentFlipState@CFlipExBuffer@@UEBA?AW4IndependentFlipState@@XZ
 *     ?GetRenderingBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::GetRenderingRealizationInfo(
        CCompositionSurface *this,
        struct CSM_SURFACE_UPDATE_ *a2)
{
  unsigned int v4; // esi
  struct CCompositionBuffer *RenderingBuffer; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(CFlipExBuffer *, struct CBufferRealization **); // rax
  int CurrentRealization; // eax
  struct CBufferRealization *v10; // rcx
  __int64 (__fastcall *v11)(__int64); // rax
  int IndependentFlipState; // eax
  struct CBufferRealization *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = -1073741823;
  RenderingBuffer = CCompositionSurface::GetRenderingBuffer(this);
  v6 = (__int64)RenderingBuffer;
  if ( RenderingBuffer )
  {
    v7 = *(_QWORD *)RenderingBuffer;
    v14 = 0LL;
    v8 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CBufferRealization **))(v7 + 240);
    if ( v8 == CFlipExBuffer::GetCurrentRealization )
    {
      CurrentRealization = CFlipExBuffer::GetCurrentRealization((CFlipExBuffer *)v6, &v14);
    }
    else
    {
      CurrentRealization = v8((CFlipExBuffer *)v6, &v14);
    }
    v4 = CurrentRealization;
    if ( CurrentRealization >= 0 )
    {
      *(_DWORD *)a2 = 3 - ((*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 176LL))(v6) != 0);
      v10 = v14;
      *(_QWORD *)((char *)a2 + 4) = *((_QWORD *)this - 2);
      *((_QWORD *)a2 + 2) = *(_QWORD *)(v6 + 16);
      *((_DWORD *)a2 + 6) = *((_DWORD *)v10 + 7);
      *((_DWORD *)a2 + 7) = *(_DWORD *)(v6 + 292);
      CBufferRealization::OpenLifetimeDirtyRegion(v10, (struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 32));
      *((_DWORD *)a2 + 49) = 0;
      *((_OWORD *)a2 + 14) = *(_OWORD *)(v6 + 48);
      *((_OWORD *)a2 + 15) = *(_OWORD *)(v6 + 64);
      *((_OWORD *)a2 + 16) = *(_OWORD *)(v6 + 80);
      *((_OWORD *)a2 + 17) = *(_OWORD *)(v6 + 96);
      *((_OWORD *)a2 + 18) = *(_OWORD *)(v6 + 112);
      *((_OWORD *)a2 + 19) = *(_OWORD *)(v6 + 128);
      *((_OWORD *)a2 + 20) = *(_OWORD *)(v6 + 144);
      *((_OWORD *)a2 + 21) = *(_OWORD *)(v6 + 160);
      *((_OWORD *)a2 + 22) = *(_OWORD *)(v6 + 176);
      v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 200LL);
      if ( v11 == CFlipExBuffer::GetIndependentFlipState )
      {
        IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v6);
      }
      else
      {
        IndependentFlipState = v11(v6);
      }
      *((_DWORD *)a2 + 92) = IndependentFlipState;
      *((_DWORD *)a2 + 93) = *((_DWORD *)v14 + 20);
    }
  }
  else
  {
    *((_QWORD *)a2 + 2) = 0LL;
  }
  return v4;
}
