/*
 * XREFs of ?Pop@CLightStack@@QEAAJXZ
 * Callers:
 *     ?PopLight@CDrawingContext@@AEAAJXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLightStack::Pop(CLightStack *this)
{
  __int128 v1; // xmm0
  void (*v2)(void); // rax

  v1 = *(_OWORD *)(*((_QWORD *)this + 1) + 16LL * (unsigned int)--*((_DWORD *)this + 8));
  if ( (_QWORD)v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v1);
    }
    else
    {
      v2();
    }
  }
  return 0LL;
}
