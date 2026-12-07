/*
 * XREFs of ?GetRenderingBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 * Callers:
 *     ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 *     ?GetSurfaceUpdates@CCompositionFrame@@UEAA_NPEAUCSM_SURFACE_UPDATE_@@IPEAI@Z
 *     ?Pair@CCompositionSurface@@QEAAJPEAUIPairedSurfaceObject@@@Z
 * Callees:
 *     ?HasRecievedUpdates@CFlipExBuffer@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

struct CCompositionBuffer *__fastcall CCompositionSurface::GetRenderingBuffer(CCompositionSurface *this)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  char *v3; // rbp
  __int64 v5; // rdi
  bool (__fastcall *v6)(CFlipExBuffer *); // rax
  CFlipExBuffer *v7; // rcx

  v1 = 0LL;
  if ( *((_DWORD *)this + 30) )
  {
    v2 = *((_QWORD *)this + 14);
    v3 = (char *)this + 104;
    while ( (char *)v2 != v3 )
    {
      v5 = v2 - 24;
      v6 = *(bool (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)(v2 - 24) + 24LL);
      v7 = (CFlipExBuffer *)(v2 - 24);
      if ( !(v6 == CFlipExBuffer::HasRecievedUpdates ? CFlipExBuffer::HasRecievedUpdates(v7) : v6(v7)) )
      {
        break;
      }
      v2 = *(_QWORD *)(v2 + 8);
      v1 = v5;
    }
  }
  return (struct CCompositionBuffer *)v1;
}
