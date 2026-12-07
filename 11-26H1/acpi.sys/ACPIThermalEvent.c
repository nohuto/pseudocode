/*
 * XREFs of ACPIThermalEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     ACPIThermalLoop
 *     WPP_RECORDER_SF_Dqssdddd
 */

void __fastcall ACPIThermalEvent(ULONG_PTR a1, int a2)
{
  const char *v3; // rsi
  char v4; // r14
  _QWORD *DeviceExtension; // rdi
  const char *v6; // rbp
  __int64 v7; // rax
  int v8; // edx
  int v9; // ebx
  int v10; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER Time; // [rsp+70h] [rbp-38h] BYREF
  TIME_FIELDS TimeFields; // [rsp+78h] [rbp-30h] BYREF

  v3 = byte_140073290;
  TimeFields = 0LL;
  v4 = 0;
  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  v6 = byte_140073290;
  Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( DeviceExtension )
  {
    v7 = DeviceExtension[1];
    v4 = (char)DeviceExtension;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v3 = (const char *)DeviceExtension[76];
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)DeviceExtension[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dqssdddd(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned int)TimeFields.Minute,
      (unsigned int)TimeFields.Hour,
      0x11u,
      v10,
      a2,
      v4,
      v3,
      v6);
  }
  v8 = 0;
  v9 = a2 - 128;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v8 = 536871046;
    }
  }
  else
  {
    v8 = 536870978;
  }
  ACPIThermalLoop((__int64)DeviceExtension, v8);
}
