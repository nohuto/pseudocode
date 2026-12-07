/*
 * XREFs of RIMHidTLCActive
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     RIMIsRawInputActive
 *     rimObsStartStopDeviceRead
 * Callees:
 *     Feature_1137081656__private_IsEnabledDeviceUsageNoInline
 *     RIMHidValidExclusive
 */

__int64 __fastcall RIMHidTLCActive(_DWORD *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v3; // ecx
  unsigned int v4; // ebx
  bool v5; // zf

  IsEnabledDeviceUsageNoInline = Feature_1137081656__private_IsEnabledDeviceUsageNoInline();
  v3 = a1[7];
  v4 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v3 || a1[6] )
    {
      return 1;
    }
    v5 = a1[9] == 0;
  }
  else
  {
    if ( v3 )
    {
      return 1;
    }
    v5 = a1[6] == 0;
  }
  if ( !v5 || a1[8] > (unsigned int)RIMHidValidExclusive((__int64)a1) )
  {
    return 1;
  }
  return v4;
}
