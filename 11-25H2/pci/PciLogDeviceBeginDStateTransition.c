/*
 * XREFs of PciLogDeviceBeginDStateTransition @ 0x14000E0B0
 * Callers:
 *     PciBridgeLogDStateTransition @ 0x14000EC20 (PciBridgeLogDStateTransition.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi @ 0x14000E190 (WPP_RECORDER_SF_qDDDsLi.c)
 */

__int64 __fastcall PciLogDeviceBeginDStateTransition(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v6; // edi
  const char *v7; // r8
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  result = (__int64)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (unsigned __int8)PciSkipWppTracing;
    if ( !PciSkipWppTracing )
    {
      v6 = *(_DWORD *)(a1 + 36);
      KeQueryInterruptTimePrecise(&v8);
      v7 = "PDO";
      if ( !a3 )
        v7 = "FDO";
      return WPP_RECORDER_SF_qDDDsLi(
               *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
               (unsigned __int8)v6 >> 5,
               (_DWORD)v7,
               56);
    }
  }
  return result;
}
