/*
 * XREFs of Feature_179813690__private_IsEnabledDeviceUsageNoInline @ 0x14003F934
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x140265E50 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     Feature_179813690__private_IsEnabledFallback @ 0x140054CC0 (Feature_179813690__private_IsEnabledFallback.c)
 */

__int64 Feature_179813690__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_179813690__private_featureState & 0x10) != 0 )
    return Feature_179813690__private_featureState & 1;
  else
    return Feature_179813690__private_IsEnabledFallback((unsigned int)Feature_179813690__private_featureState, 3LL);
}
