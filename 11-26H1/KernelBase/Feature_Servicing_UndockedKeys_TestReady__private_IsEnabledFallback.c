/*
 * XREFs of Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledFallback @ 0x18018227C
 * Callers:
 *     Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline @ 0x180182248 (Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_UndockedKeys_TestReady__private_descriptor);
}
