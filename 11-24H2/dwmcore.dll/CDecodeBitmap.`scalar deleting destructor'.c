/*
 * XREFs of ??_GCDecodeBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDecodeBitmap *__fastcall CDecodeBitmap::`scalar deleting destructor'(CDecodeBitmap *this, char a2)
{
  CRenderTargetBitmap::~CRenderTargetBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
