/*
 * XREFs of Feature_3968057659__private_IsEnabledFallback @ 0x14015D468
 * Callers:
 *     Feature_3968057659__private_IsEnabledDeviceUsageNoInline @ 0x14015D430 (Feature_3968057659__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3968057659__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3968057659__private_descriptor);
}
