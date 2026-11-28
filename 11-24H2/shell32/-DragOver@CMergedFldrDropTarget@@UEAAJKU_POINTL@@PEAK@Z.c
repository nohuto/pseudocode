/*
 * XREFs of ?DragOver@CMergedFldrDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803EB630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragOver(
        CMergedFldrDropTarget *this,
        __int64 a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *((_DWORD *)this + 20) = a2;
  result = 0LL;
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, __int64, struct _POINTL, unsigned int *))(*(_QWORD *)v5 + 32LL))(
             v5,
             a2,
             a3,
             a4);
  return result;
}
