/*
 * XREFs of ?PrepareForRecalc@tagQ@@QEAAXXZ
 * Callers:
 *     ?RecalculateQueueInfo2@@YAXXZ
 *     RecalculateQueueInfo
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall tagQ::PrepareForRecalc(tagQ *this)
{
  int IsEnabledDeviceUsageNoInline; // eax

  IsEnabledDeviceUsageNoInline = Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline();
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = -(IsEnabledDeviceUsageNoInline != 0);
  *((_DWORD *)this + 2) = -((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() != 0);
}
