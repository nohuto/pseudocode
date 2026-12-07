/*
 * XREFs of ApiSetApplyGatheredDeviceInfoSummaryInformation
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     ApplyGatheredDeviceInfoSummaryInformation
 */

__int64 (*__fastcall ApiSetApplyGatheredDeviceInfoSummaryInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6))(void)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // ebp
  __int64 (*result)(void); // rax

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5512LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))ApplyGatheredDeviceInfoSummaryInformation(v9, v8, v7, v6, a5, a6);
    }
  }
  return result;
}
