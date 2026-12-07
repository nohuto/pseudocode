/*
 * XREFs of ?IsAudioCD@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsAudioCD(CMtPtLocal *this)
{
  BOOL CanUseVolume; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  CanUseVolume = CMtPtLocal::CanUseVolume(this);
  v3 = 0;
  if ( CanUseVolume )
  {
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x10;
  }
  return v3;
}
