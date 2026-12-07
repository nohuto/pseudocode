/*
 * XREFs of ??_GCGITCookieObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGITCookieObject@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CGITCookieObject *__fastcall CGITCookieObject::`scalar deleting destructor'(CGITCookieObject *this, char a2)
{
  CGITCookieObject::~CGITCookieObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
