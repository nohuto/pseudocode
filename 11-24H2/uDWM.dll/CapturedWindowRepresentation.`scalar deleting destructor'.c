/*
 * XREFs of ??_GCapturedWindowRepresentation@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CapturedWindowRepresentation *__fastcall CapturedWindowRepresentation::`scalar deleting destructor'(
        CapturedWindowRepresentation *this,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CapturedWindowRepresentation::~CapturedWindowRepresentation(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
