/*
 * XREFs of ?CaptureUsermodeParameters@UnloadFontFileRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UnloadFontFileRequest::CaptureUsermodeParameters(UnloadFontFileRequest *this, _DWORD *a2)
{
  *((_DWORD *)this + 12) = a2[2];
}
