/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803EC9B0
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180168530 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x1803ECA00 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrDropTarget@@AEAA@XZ @ 0x1803EAE18 (--1CMergedFldrDropTarget@@AEAA@XZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMergedFldrDropTarget::~CMergedFldrDropTarget(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
