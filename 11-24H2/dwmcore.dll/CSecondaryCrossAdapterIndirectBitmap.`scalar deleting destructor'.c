/*
 * XREFs of ??_GCSecondaryCrossAdapterIndirectBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSecondaryCrossAdapterIndirectBitmap@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSecondaryCrossAdapterIndirectBitmap *__fastcall CSecondaryCrossAdapterIndirectBitmap::`scalar deleting destructor'(
        CSecondaryCrossAdapterIndirectBitmap *this,
        char a2)
{
  CSecondaryCrossAdapterIndirectBitmap::~CSecondaryCrossAdapterIndirectBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
