/*
 * XREFs of ??_ECColorSpaceLayer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CColorSpaceLayer *__fastcall CColorSpaceLayer::`vector deleting destructor'(CColorSpaceLayer *this, char a2)
{
  CExternalLayer::~CExternalLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
