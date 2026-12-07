/*
 * XREFs of ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 * Callers:
 *     ?CanUseWarpFastPath@CDrawListEntry@@IEBA_NPEAVCDrawingContext@@AEBVCMILMatrix@@W4Enum@BlendMode@@@Z
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     TryFillRenderState
 * Callees:
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDrawingContext::IsHDRTarget(CDrawingContext *this)
{
  __int64 v1; // rax
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*((_QWORD *)this + 3) + 8LL) + 24LL))(
         *((_QWORD *)this + 3) + 8LL,
         v3);
  return IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v1 + 8));
}
