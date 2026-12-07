/*
 * XREFs of ?SendResponse@VisualCaptureBitsResponse@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VisualCaptureBitsResponse::SendResponse(HANDLE *this)
{
  if ( !*((_BYTE *)this + 1952) )
  {
    SetEvent(this[243]);
    *((_BYTE *)this + 1952) = 1;
  }
  *((_BYTE *)this + 33) = 1;
  return 0LL;
}
