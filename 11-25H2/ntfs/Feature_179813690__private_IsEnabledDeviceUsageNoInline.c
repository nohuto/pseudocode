/*
 * XREFs of Feature_179813690__private_IsEnabledDeviceUsageNoInline @ 0x14003F8E0
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x140265D70 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     Feature_179813690__private_IsEnabledFallback @ 0x140054C70 (Feature_179813690__private_IsEnabledFallback.c)
 */

__int64 Feature_179813690__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_179813690__private_featureState & 0x10) != 0 )
    return Feature_179813690__private_featureState & 1;
  else
    return Feature_179813690__private_IsEnabledFallback((unsigned int)Feature_179813690__private_featureState, 3LL);
}
