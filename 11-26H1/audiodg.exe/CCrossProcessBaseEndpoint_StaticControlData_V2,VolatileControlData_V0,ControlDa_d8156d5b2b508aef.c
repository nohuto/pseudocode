/*
 * XREFs of ?GetFrameFormat@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 */

__int64 __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetFrameFormat(
        __int64 a1,
        struct tWAVEFORMATEX **a2)
{
  unsigned int v2; // ebx

  if ( !*(_DWORD *)(a1 + 56) )
  {
    v2 = -2005139437;
LABEL_6:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetFrameFormat",
      0x1C1u,
      v2);
    return v2;
  }
  if ( !a2 )
  {
    v2 = -2147467261;
    goto LABEL_6;
  }
  v2 = CloneWaveFormat((const struct tWAVEFORMATEX *)(*(_QWORD *)(a1 + 96) + 180LL), a2);
  if ( (v2 & 0x80000000) != 0 )
  {
    goto LABEL_6;
  }
  return v2;
}
