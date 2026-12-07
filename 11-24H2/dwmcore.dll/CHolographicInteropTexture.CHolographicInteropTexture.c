/*
 * XREFs of ??0CHolographicInteropTexture@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0?$CMergedRectBase@$03@@QEAA@_N@Z
 *     ??0COcclusionContext@@QEAA@XZ
 */

CHolographicInteropTexture *__fastcall CHolographicInteropTexture::CHolographicInteropTexture(
        CHolographicInteropTexture *this,
        struct CComposition *a2)
{
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *(_QWORD *)this = &CHolographicInteropTexture::`vftable'{for `CResource'};
  *((_QWORD *)this + 9) = &CHolographicInteropTexture::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 10) = &CHolographicInteropTexture::`vftable'{for `IHolographicInteropTexture'};
  COcclusionContext::COcclusionContext((CHolographicInteropTexture *)((char *)this + 112));
  CMergedRectBase<4>::CMergedRectBase<4>((__int64)this + 1912, 1);
  *((_DWORD *)this + 527) = 0;
  *((_DWORD *)this + 550) = 0;
  *((_QWORD *)this + 276) = (char *)this + 2216;
  *((_DWORD *)this + 554) = 0;
  InitializeSRWLock((PSRWLOCK)this + 285);
  return this;
}
