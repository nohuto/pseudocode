/*
 * XREFs of ?Clear@CLightStack@@QEAAXXZ
 * Callers:
 *     ??1CLightStack@@QEAA@XZ
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLightStack::Clear(CLightStack *this)
{
  unsigned int i; // esi
  void *v3; // rcx
  __int64 v4; // rcx

  for ( i = 0; i < *((_DWORD *)this + 8); ++i )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * i);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  v3 = (void *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 8) = 0;
  if ( v3 != *((void **)this + 2) )
  {
    operator delete(v3);
    *((_QWORD *)this + 1) = *((_QWORD *)this + 2);
    *((_DWORD *)this + 7) = *((_DWORD *)this + 6);
  }
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 32) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 104, 8u);
}
