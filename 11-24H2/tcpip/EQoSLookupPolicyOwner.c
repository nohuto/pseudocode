/*
 * XREFs of EQoSLookupPolicyOwner @ 0x14016D844
 * Callers:
 *     EQoSDispatchIoctl @ 0x14016C5F4 (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x140170200 (UQoSAttachClient.c)
 * Callees:
 *     Feature_800060729__private_IsEnabledDeviceUsageNoInline @ 0x14016FE98 (Feature_800060729__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1)
{
  __int64 i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int32 v4; // eax

  for ( i = EQoSpPolicyOwnerCacheList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &EQoSpPolicyOwnerCacheList )
      return 0LL;
    if ( *(_DWORD *)(i + 20) == *a1
      && *(_DWORD *)(i + 24) == a1[1]
      && *(_DWORD *)(i + 28) == a1[2]
      && *(_DWORD *)(i + 32) == a1[3] )
    {
      break;
    }
LABEL_14:
    ;
  }
  if ( (Feature_800060729__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_800060729__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_800060729__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    while ( 1 )
    {
      v4 = *(_DWORD *)(i + 16);
      if ( v4 <= 0 )
        break;
      if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)(i + 16), v4 + 1, v4) )
        return i;
    }
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(i + 16));
  return i;
}
