/*
 * XREFs of ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x18034E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x1801DC9B4 (-Update@CThumbnailControlHost@@QEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlCallback::OnNewImageAvailable(CThumbnailControlCallback *this)
{
  CThumbnailControlHost *v1; // rcx

  v1 = (CThumbnailControlHost *)*((_QWORD *)this + 2);
  if ( v1 )
    CThumbnailControlHost::Update(v1);
  return 0LL;
}
