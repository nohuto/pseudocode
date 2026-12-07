/*
 * XREFs of ?ListenForSurfaceNotifications@CBitmapRenderStrategy@@UEBA_NPEBVCResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CBitmapRenderStrategy::ListenForSurfaceNotifications(
        CBitmapRenderStrategy *this,
        const struct CResource *a2)
{
  return (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 31LL) == 0;
}
