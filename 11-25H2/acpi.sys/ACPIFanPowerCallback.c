/*
 * XREFs of ACPIFanPowerCallback
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceFanPowerStateChange
 *     ACPIFanLoop
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPIFanPowerCallback(_QWORD *a1, __int64 a2, int a3)
{
  char v3; // al
  const char *v5; // rcx
  const char *v6; // r10
  __int64 v7; // rdx

  v3 = 0;
  if ( a3 < 0 )
  {
    v5 = byte_1400753D8;
    v6 = byte_1400753D8;
    if ( a1 )
    {
      v7 = a1[1];
      v3 = (char)a1;
      if ( (v7 & 0x200000000000LL) != 0 )
      {
        v5 = (const char *)a1[76];
        if ( (v7 & 0x400000000000LL) != 0 )
        {
          v6 = (const char *)a1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x10u,
        0xDu,
        (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        a3,
        v3,
        v5,
        v6);
    }
  }
  AcpiDiagTraceFanPowerStateChange((__int64)a1);
  ACPIFanLoop((__int64)a1, 2, 0);
}
