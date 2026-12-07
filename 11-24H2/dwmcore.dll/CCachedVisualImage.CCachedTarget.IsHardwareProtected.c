/*
 * XREFs of ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NAEBVRenderTargetInfo@@@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::IsHardwareProtected(CCachedVisualImage::CCachedTarget *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
}
