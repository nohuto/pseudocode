/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 * Callees:
 *     ??1CMultimonWallpaperState@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::~CMultimonWallpaperState(this);
  operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
