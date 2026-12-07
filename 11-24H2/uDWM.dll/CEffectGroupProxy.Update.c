/*
 * XREFs of ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateAnimated3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?SendSetOpacity@CVisual@@MEAAJN@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectGroupProxy::Update(
        CEffectGroupProxy *this,
        double a2,
        __int64 a3,
        const struct CTransform3dGroupProxy *a4)
{
  int v4; // eax

  v4 = 0;
  if ( a4 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)a4 + 2) + 24LL);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 488LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           *((_QWORD *)this + 2),
           0LL,
           v4);
}
