/*
 * XREFs of ?IsPureAudioCD@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::IsPureAudioCD(CMtPtLocal *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this);
  v3 = 0;
  if ( v2 )
  {
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 0x20) == 0;
  }
  return v3;
}
