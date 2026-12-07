/*
 * XREFs of PopPowerAggregatorDisengageDirectedDrips
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 * Callees:
 *     PopDirectedDripsNotifyAppsAndServices
 */

void PopPowerAggregatorDisengageDirectedDrips()
{
  ULONG HandleAttributes; // eax
  ULONG v1; // ett
  ULONG v2; // eax
  ULONG v3; // ett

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
  if ( (HandleAttributes & 1) != 0 )
  {
    _m_prefetchw(&PopDirectedDripsState);
    v2 = PopDirectedDripsState.HandleAttributes;
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)&PopDirectedDripsState, v2, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x800) != 0 )
    {
      PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140F0EF78, 0);
    }
  }
}
