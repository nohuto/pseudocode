/*
 * XREFs of RIMFindMonitorForDigitizer
 * Callers:
 *     <none>
 * Callees:
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 *     RIMSetDeviceOutputConfig
 */

void __fastcall RIMFindMonitorForDigitizer(
        struct RIMDEV *a1,
        struct tagHID_POINTER_DEVICE_INFO *a2,
        __int64 a3,
        _DWORD *a4)
{
  int v6; // edi
  unsigned int *v8; // rsi
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v9 = 0LL;
  v6 = a3;
  v8 = RIMGetQDCActivePathsData(v9, (__int64)a2, a3);
  rimFindMonitorForDigitizerWithQDCData((__int64)a1, (__int64)v8, a4);
  if ( v6 )
  {
    RIMSetDeviceOutputConfig(a1, a2, 1LL, (__int64)v8);
  }
  RIMFreeQDCActivePathsData((__int64)v8);
}
