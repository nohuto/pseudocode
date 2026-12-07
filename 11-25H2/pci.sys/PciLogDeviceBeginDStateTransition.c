/*
 * XREFs of PciLogDeviceBeginDStateTransition
 * Callers:
 *     PciBridgeLogDStateTransition
 *     PciDevice_SetPower
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi
 */

int __fastcall PciLogDeviceBeginDStateTransition(__int64 a1, __int64 a2, char a3)
{
  _UNKNOWN **v5; // rax
  int v6; // edi
  const char *v7; // r8
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v5) = (unsigned __int8)PciSkipWppTracing;
    if ( !PciSkipWppTracing )
    {
      v6 = *(_DWORD *)(a1 + 36);
      KeQueryInterruptTimePrecise(&v10);
      v7 = "PDO";
      if ( !a3 )
      {
        v7 = "FDO";
      }
      LODWORD(v5) = WPP_RECORDER_SF_qDDDsLi(
                      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                      (unsigned __int8)v6 >> 5,
                      (__int64)v7,
                      0x38u,
                      v9,
                      a1,
                      *(_DWORD *)(a1 + 32),
                      v6 & 0x1F);
    }
  }
  return (int)v5;
}
