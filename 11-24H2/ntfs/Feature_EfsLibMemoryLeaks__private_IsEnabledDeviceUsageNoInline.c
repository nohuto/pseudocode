/*
 * XREFs of Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline @ 0x140039B68
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsOpenFile @ 0x14014D920 (EfsOpenFile.c)
 * Callees:
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledFallback @ 0x140057ACC (Feature_EfsLibMemoryLeaks__private_IsEnabledFallback.c)
 */

__int64 Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EfsLibMemoryLeaks__private_featureState & 0x10) != 0 )
    return Feature_EfsLibMemoryLeaks__private_featureState & 1;
  else
    return Feature_EfsLibMemoryLeaks__private_IsEnabledFallback(
             (unsigned int)Feature_EfsLibMemoryLeaks__private_featureState,
             3LL);
}
