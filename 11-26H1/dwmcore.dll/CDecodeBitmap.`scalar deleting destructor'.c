/*
 * XREFs of ??_GCDecodeBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDecodeBitmap@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

volatile signed __int32 **__fastcall CDecodeBitmap::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CDecodeBitmap::~CDecodeBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
