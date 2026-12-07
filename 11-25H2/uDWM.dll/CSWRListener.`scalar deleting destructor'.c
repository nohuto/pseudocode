/*
 * XREFs of ??_GCSWRListener@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSWRListener@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CSWRListener@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CSWRListener *__fastcall CSWRListener::`scalar deleting destructor'(CSWRListener *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CSWRListener::~CSWRListener(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
