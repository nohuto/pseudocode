/*
 * XREFs of ?GetCurrentTargetTreeBounds@CDrawingContext@@QEBA?BV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int128 *__fastcall CDrawingContext::GetCurrentTargetTreeBounds(__int64 a1, __int128 *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rax
  __int128 v5; // xmm0
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  if ( v2
    && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v2 + 56))(
         *(_QWORD *)(v2 + 56),
         &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97,
         &v7) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 256LL))(v7);
    v5 = *(_OWORD *)CMonitorTransform::GetTreeBounds(v4);
  }
  else
  {
    v5 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  }
  *a2 = v5;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v7);
  return a2;
}
