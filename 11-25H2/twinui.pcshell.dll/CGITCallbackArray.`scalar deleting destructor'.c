/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGITCallbackArray@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  CGITCallbackArray::~CGITCallbackArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
