/*
 * XREFs of ?IsDVD@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsDVD(CMtPtLocal *this)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x4808;
  }
  return v2;
}
