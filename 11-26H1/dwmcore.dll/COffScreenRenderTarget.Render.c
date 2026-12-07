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
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 240LL))(this);
  if ( (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 264LL))(this) )
  {
    v4 = *(_QWORD *)this;
    v9 = 0;
    v5 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *, struct CDrawingContext *, char *))(v4 + 296))(
           this,
           a2,
           &v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else if ( *((_QWORD *)this + 14) )
  {
    *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL) = 1;
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 312LL))(this);
    (*(void (__fastcall **)(COffScreenRenderTarget *, __int64, _QWORD))(*(_QWORD *)this + 288LL))(
      this,
      *((_QWORD *)this + 14) + 112LL,
      0LL);
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 320LL))(this);
    *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL) = 0;
  }
  return 0LL;
}
