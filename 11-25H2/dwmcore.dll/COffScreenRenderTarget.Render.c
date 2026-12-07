/*
 * XREFs of ?Render@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::Render(COffScreenRenderTarget *this, struct CDrawingContext *a2)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 232LL))(this);
  if ( !(*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 256LL))(this) )
  {
    if ( *((_QWORD *)this + 14) )
    {
      *(_BYTE *)(*((_QWORD *)this + 3) + 6506LL) = 1;
      (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 304LL))(this);
      (*(void (__fastcall **)(COffScreenRenderTarget *, __int64, _QWORD))(*(_QWORD *)this + 280LL))(
        this,
        *((_QWORD *)this + 14) + 112LL,
        0LL);
      (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 312LL))(this);
      *(_BYTE *)(*((_QWORD *)this + 3) + 6506LL) = 0;
    }
    return 0LL;
  }
  v5 = *(_QWORD *)this;
  v9 = 0;
  v6 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *, struct CDrawingContext *, char *))(v5 + 288))(this, a2, &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    96LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
