/*
 * XREFs of RIMSetDeviceInputMode
 * Callers:
 *     ?RIMSetInputManagerInputMode@@YAXPEAURawInputManagerObject@@W4_WIN32K_INPUT_MODE@@@Z
 *     _lambda_015c32a42809731270cc377abf7a5008_::operator()
 * Callees:
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     ?SetDeviceInputMode@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4_WIN32K_INPUT_MODE@@@Z
 *     RIMIsWakeCapableDevice
 *     RIMUpdateDeviceForInputMode
 */

__int64 __fastcall RIMSetDeviceInputMode(struct RIMDEV *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // esi

  InputTraceLogging::RIM::SetDeviceInputMode((__int64)a1, a2);
  if ( a2 == 1 || a2 == 2 && !(unsigned int)RIMIsWakeCapableDevice((__int64)a1) )
  {
    rimInvalidateInputs(a1, v4, v5);
  }
  v6 = RIMUpdateDeviceForInputMode(a1, a2);
  if ( a2 == 1 && *((_DWORD *)a1 + 332) != 1 )
  {
    *((LARGE_INTEGER *)a1 + 167) = KeQueryPerformanceCounter(0LL);
  }
  *((_DWORD *)a1 + 332) = a2;
  return v6;
}
