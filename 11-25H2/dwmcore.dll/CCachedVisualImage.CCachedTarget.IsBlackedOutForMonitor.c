/*
 * XREFs of ?IsBlackedOutForMonitor@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::IsBlackedOutForMonitor(CCachedVisualImage::CCachedTarget *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 192LL))(v1);
}
