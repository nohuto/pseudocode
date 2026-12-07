/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ
 * Callees:
 *     ??1CMergedFldrDropTarget@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
