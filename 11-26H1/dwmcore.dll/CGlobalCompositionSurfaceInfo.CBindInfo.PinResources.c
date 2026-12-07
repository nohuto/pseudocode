/*
 * XREFs of ?PinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJU_LUID@@I@Z
 * Callers:
 *     ?EnableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_NPEAVIOverlaySwapChain@@@Z
 *     ?EnableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJPEAVIOverlaySwapChain@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?PinResources@CD3DDevice@@QEAAJV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::PinResources(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        struct _LUID a2,
        int a3)
{
  _QWORD *v5; // rcx
  __int64 v7; // rbp
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rdx
  gsl::details *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (_QWORD *)*((_QWORD *)this + 9);
  if ( (__int64)(*((_QWORD *)this + 10) - (_QWORD)v5) >> 3 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 40LL))(*v5);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 9);
      gsl::details::extent_type<-1>::extent_type<-1>(&v12, (*((_QWORD *)this + 10) - v8) >> 3);
      if ( v12 == (gsl::details *)-1LL || !v8 && v12 )
      {
        gsl::details::terminate(v12);
        JUMPOUT(0x180265CFDLL);
      }
      v9 = CD3DDevice::PinResources(v7, &v12, a2, a3, (__int64)v12, v8);
      if ( v9 >= 0 )
      {
        *((_BYTE *)this + 189) = 1;
        return 0LL;
      }
      v10 = 1491LL;
    }
    else
    {
      v9 = -2003304307;
      v10 = 1498LL;
    }
  }
  else
  {
    v9 = -2003292412;
    v10 = 1502LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\globalcompositionsurfaceinfo.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
