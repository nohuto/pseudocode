/*
 * XREFs of ?SetColorSpace@CStereoRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStereoRenderTargetBitmap::SetColorSpace(
        CStereoRenderTargetBitmap *this,
        enum DXGI_COLOR_SPACE_TYPE a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8));
  CRenderTargetBitmap::SetColorSpace(this, a2);
}
