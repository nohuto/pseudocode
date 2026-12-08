/*
 * XREFs of PopDirectedDripsSendSessionData
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     PopDirectedDripsDiagNotifySessionStop
 */

__int64 PopDirectedDripsSendSessionData()
{
  ULONG HandleAttributes; // eax
  ULONG v1; // ett
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // edx

  _m_prefetchw(&PopDirectedDripsState);
  HandleAttributes = PopDirectedDripsState.HandleAttributes;
  do
  {
    v1 = HandleAttributes;
    HandleAttributes = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&PopDirectedDripsState,
                         HandleAttributes,
                         HandleAttributes);
  }
  while ( v1 != HandleAttributes );
  v2 = dword_140F0EF10 & 1;
  if ( (dword_140F0EF10 & 2) != 0 )
  {
    v2 = (unsigned int)v2 | 2;
  }
  v3 = (HandleAttributes >> 10) & 1 | 2;
  if ( (HandleAttributes & 0x800) == 0 )
  {
    v3 = (HandleAttributes >> 10) & 1;
  }
  v4 = (HandleAttributes >> 12) & 1 | 2;
  if ( (HandleAttributes & 0x2000) == 0 )
  {
    v4 = (HandleAttributes >> 12) & 1;
  }
  return PopDirectedDripsDiagNotifySessionStop(v2, v4, v3);
}
