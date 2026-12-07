/*
 * XREFs of ?UpdateBlackBars@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 * Callers:
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 * Callees:
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

void __fastcall CMonitorTransform::UpdateBlackBars(CMonitorTransform *this, const struct D2D_SIZE_U *a2)
{
  int v2; // eax
  bool v3; // al
  __int64 v4; // r10
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  struct D2D_SIZE_U v6; // [rsp+28h] [rbp-20h]
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 10);
  v5[0] = 0;
  v5[1] = 0;
  v7[0] = v2;
  v7[1] = *((_DWORD *)this + 11);
  v7[2] = *((_DWORD *)this + 12);
  v7[3] = *((_DWORD *)this + 13);
  v6 = *a2;
  v3 = !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::DoesContain((__int64)v7, v5);
  *(_BYTE *)(v4 + 290) = v3;
  *(_BYTE *)(v4 + 291) = v3;
}
