/*
 * XREFs of ProviderHandleLookup
 * Callers:
 *     EtwEventProviderEnabled
 *     EtwEventWriteEndScenario
 *     EtwEventWriteStartScenario
 *     EtwEventWriteString
 *     EtwNotificationUnregister
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 * Callees:
 *     <none>
 */

__int64 __fastcall ProviderHandleLookup(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r11
  unsigned __int64 v5; // r10

  result = 0LL;
  v3 = (a2 >> 1) & 7;
  v4 = qword_1801D3320[v3];
  if ( ((v4 != 0 && a2 >> 4 < dword_18019FEF0[v3]) & (unsigned __int8)a2) != 0 )
  {
    v5 = (unsigned __int64)a2 >> 4;
    if ( (*(_QWORD *)(v4 + 8 * v5) & 1) == 0 )
    {
      return *(_QWORD *)(v4 + 8 * v5);
    }
  }
  return result;
}
