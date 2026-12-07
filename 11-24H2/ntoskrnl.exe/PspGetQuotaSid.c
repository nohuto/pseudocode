/*
 * XREFs of PspGetQuotaSid
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     Feature_2056154424__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PspGetQuotaSid(__int64 a1)
{
  if ( (unsigned int)Feature_2056154424__private_IsEnabledDeviceUsageNoInline() )
  {
    return (a1 + 576) & -(__int64)((*(_DWORD *)(a1 + 536) & 1) != 0);
  }
  else
  {
    return a1 + 576;
  }
}
