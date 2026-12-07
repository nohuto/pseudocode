/*
 * XREFs of ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@IEAAXXZ
 * Callees:
 *     ?AnyOffsetOrScaling@OverlayPlaneInfo@COverlayContext@@QEBA_NAEBUD2D_SIZE_U@@@Z
 *     ?IsVirtualMode@CMonitorTransform@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::IsCursorScaledByHardware(COverlayContext *this)
{
  const struct D2D_SIZE_U *v1; // rdx
  COverlayContext *v2; // r11
  int v3; // ecx
  __int64 v5; // rcx
  CMonitorTransform *v6; // rax

  v1 = (const struct D2D_SIZE_U *)((char *)this + 18984);
  v2 = this;
  if ( *((_BYTE *)this + 19052) )
  {
    v3 = *((_DWORD *)this + 4762) - 1;
    if ( !v3 )
    {
      return *((_BYTE *)v2 + 45);
    }
    return v3 == 1;
  }
  v5 = *((_QWORD *)this + 1586);
  if ( *((_QWORD *)v2 + 1587) - v5 == 392
    && !*(_DWORD *)(v5 + 372)
    && ((*(_BYTE *)(v5 + 32) & 4) != 0
     || *((_BYTE *)v2 + 45)
     && COverlayContext::OverlayPlaneInfo::AnyOffsetOrScaling((COverlayContext::OverlayPlaneInfo *)v5, v1)) )
  {
    return 1;
  }
  if ( !*((_QWORD *)v2 + 2426) )
  {
    return 0;
  }
  v6 = (CMonitorTransform *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 7) + 256LL))(*((_QWORD *)v2 + 7));
  return CMonitorTransform::IsVirtualMode(v6);
}
