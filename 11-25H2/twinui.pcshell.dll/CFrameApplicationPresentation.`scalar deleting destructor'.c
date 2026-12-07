/*
 * XREFs of ??_GCFrameApplicationPresentation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFrameApplicationPresentation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFrameApplicationPresentation *__fastcall CFrameApplicationPresentation::`scalar deleting destructor'(
        CFrameApplicationPresentation *this,
        char a2)
{
  CFrameApplicationPresentation::~CFrameApplicationPresentation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x290);
  }
  return this;
}
