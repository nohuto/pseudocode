/*
 * XREFs of ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsDVDRAMMedia(CMtPtLocal *this)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = *(_QWORD *)(v1 + 576);
    if ( *(_DWORD *)(v3 + 40) < (signed int)v2
      && (*(_DWORD *)(v3 + 52) & 0x80000080) == 0x80000080
      && *(char *)(v3 + 40) < 0 )
    {
      return 1;
    }
  }
  return v2;
}
