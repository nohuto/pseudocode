/*
 * XREFs of ?Update@CMatrixTransform3dProxy@@QEAAJAEBU_D3DMATRIX@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateAnimated3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMatrixTransform3dProxy::Update(CMatrixTransform3dProxy *this, const struct _D3DMATRIX *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _D3DMATRIX *))(**(_QWORD **)(*((_QWORD *)this + 2)
                                                                                            + 16LL)
                                                                              + 576LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
