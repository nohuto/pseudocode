/*
 * XREFs of ??_ECExternalLayer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExternalLayer *__fastcall CExternalLayer::`vector deleting destructor'(CExternalLayer *this, char a2)
{
  CExternalLayer::~CExternalLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
