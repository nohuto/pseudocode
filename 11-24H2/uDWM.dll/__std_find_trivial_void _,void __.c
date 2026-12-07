/*
 * XREFs of ??$__std_find_trivial@PEAXPEAX@@YAPEAPEAXPEAPEAX0QEAX@Z
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callees:
 *     ??$__std_find_trivial@PEAVCWindowData@@_K@@YAPEAPEAVCWindowData@@PEAPEAV0@0_K@Z
 */

// attributes: thunk
const __m128i *__fastcall __std_find_trivial<void *,void *>(const __m128i *a1, const __m128i *a2, unsigned __int64 _R8)
{
  return __std_find_trivial<CWindowData *,unsigned __int64>(a1, a2, _R8);
}
