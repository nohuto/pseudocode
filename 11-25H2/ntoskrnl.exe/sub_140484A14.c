/*
 * XREFs of sub_140484A14
 * Callers:
 *     sub_140484940
 * Callees:
 *     Feature_4168769850__private_IsEnabledDeviceUsageNoInline
 *     sub_14047E254
 */

__int64 __fastcall sub_140484A14(_DWORD *a1, int a2, int a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v7; // ebx
  __int64 result; // rax

  IsEnabledDeviceUsageNoInline = Feature_4168769850__private_IsEnabledDeviceUsageNoInline();
  v7 = a2 - a1[7];
  if ( IsEnabledDeviceUsageNoInline )
  {
    a1[5] = v7;
  }
  result = sub_14047E254((__int64)a1, v7);
  a1[3] = result;
  a1[4] = v7 + a3;
  a1[6] = result;
  return result;
}
