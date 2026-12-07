/*
 * XREFs of ?RemoveEndpointFromList@CAudioProcessor@@AEAAJAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAUIAudioEndpoint@@@Z
 * Callers:
 *     ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 * Callees:
 *     ?RemoveAt@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioProcessor::RemoveEndpointFromList(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v4; // rbx

  v3 = a2;
  while ( 1 )
  {
    a2 = (__int64 *)*a2;
    if ( !a2 )
    {
      break;
    }
    v4 = a2[2];
    if ( *(_QWORD *)(v4 + 120) == a3 )
    {
      ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v3, a2);
      (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
      return 0LL;
    }
  }
  return 2289827866LL;
}
