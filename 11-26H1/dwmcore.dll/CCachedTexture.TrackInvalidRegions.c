/*
 * XREFs of ?TrackInvalidRegions@CCachedTexture@@IEBA_NXZ
 * Callers:
 *     ?MarkFullInvalid@CCachedTexture@@QEAAXXZ
 *     ?Update@CCachedTexture@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CCachedTexture::TrackInvalidRegions(CCachedTexture *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 15) )
  {
    return *((_BYTE *)this + 161) == 0;
  }
  if ( !*((_BYTE *)this + 160) )
  {
    return *((_QWORD *)this + 17) != 0LL;
  }
  return result;
}
