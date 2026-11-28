/*
 * XREFs of ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x1805ADB60
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsAudioCD(CMtPtLocal *this)
{
  BOOL CanUseVolume; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  CanUseVolume = CMtPtLocal::CanUseVolume(this);
  v3 = 0;
  if ( CanUseVolume )
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x10;
  return v3;
}
