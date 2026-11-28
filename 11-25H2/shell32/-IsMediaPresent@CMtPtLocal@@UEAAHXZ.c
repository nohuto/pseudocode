/*
 * XREFs of ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x1800B5160
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsMediaPresent(CMtPtLocal *this)
{
  CMtPtLocal *v1; // rcx
  __int64 v2; // rax

  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) && (v2 = *((_QWORD *)v1 + 72), (*(_BYTE *)(v2 + 32) & 1) != 0) )
    return *(_DWORD *)(v2 + 48) & 0x10000000;
  else
    return CMtPtLocal::_ForceCheckMediaPresent(v1);
}
