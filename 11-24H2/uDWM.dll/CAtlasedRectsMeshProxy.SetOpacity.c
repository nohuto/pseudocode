/*
 * XREFs of ?SetOpacity@CAtlasedRectsMeshProxy@@QEAAJH@Z
 * Callers:
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAtlasedRectsMeshProxy::SetOpacity(CAtlasedRectsMeshProxy *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 552LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
