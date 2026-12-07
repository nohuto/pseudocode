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
  char v4; // r10
  const char *v5; // rax
  const char *v6; // rdx
  __int64 v7; // rcx

  if ( a3 < 0 )
  {
    v4 = 0;
    v5 = byte_140073290;
    v6 = byte_140073290;
    if ( a1 )
    {
      v4 = (char)a1;
      v7 = a1[1];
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
        (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        a3,
        v4,
        v5,
        v6);
    }
  }
  AcpiDiagTraceFanPowerStateChange((__int64)a1);
  ACPIFanLoop((__int64)a1, 2, 0);
}
