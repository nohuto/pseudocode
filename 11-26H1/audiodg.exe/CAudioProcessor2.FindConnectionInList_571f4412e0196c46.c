/*
 * XREFs of ?FindConnectionInList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@_K@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?FindConnectionInProcessorList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioProcessor2::FindConnectionInList(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // r9

  v3 = (_QWORD *)*a2;
  v4 = 0LL;
  while ( v3 )
  {
    if ( *(_QWORD *)(v3[2] + 16LL) == a3 )
    {
      return v3[2];
    }
    v3 = (_QWORD *)*v3;
  }
  return v4;
}
