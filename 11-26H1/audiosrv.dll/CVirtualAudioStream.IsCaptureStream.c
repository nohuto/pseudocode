/*
 * XREFs of ?IsCaptureStream@CVirtualAudioStream@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualAudioStream::IsCaptureStream(CVirtualAudioStream *this)
{
  return *((_DWORD *)this + 10) == 1;
}
