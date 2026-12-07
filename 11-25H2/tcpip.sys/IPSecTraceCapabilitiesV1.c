/*
 * XREFs of IPSecTraceCapabilitiesV1
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     WPP_SF_DDDDDDDDDDDDDDDDDDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceCapabilitiesV1(unsigned int *a1)
{
  UCHAR Level; // dl
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  __int64 v5; // [rsp+20h] [rbp-B8h]
  __int64 v6; // [rsp+28h] [rbp-B0h]
  __int64 v7; // [rsp+30h] [rbp-A8h]
  __int64 v8; // [rsp+38h] [rbp-A0h]
  __int64 v9; // [rsp+40h] [rbp-98h]
  __int64 v10; // [rsp+48h] [rbp-90h]
  __int64 v11; // [rsp+50h] [rbp-88h]
  __int64 v12; // [rsp+58h] [rbp-80h]
  __int64 v13; // [rsp+60h] [rbp-78h]
  __int64 v14; // [rsp+68h] [rbp-70h]
  __int64 v15; // [rsp+70h] [rbp-68h]
  __int64 v16; // [rsp+78h] [rbp-60h]
  __int64 v17; // [rsp+80h] [rbp-58h]
  __int64 v18; // [rsp+88h] [rbp-50h]
  __int64 v19; // [rsp+90h] [rbp-48h]
  __int64 v20; // [rsp+98h] [rbp-40h]

  Level = WPP_GLOBAL_Control->Level;
  if ( Level >= 4u && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 && a1[20] == 1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && Level >= 5u )
    {
      v3 = a1[28];
      v4 = a1[27];
      LODWORD(v20) = (v3 >> 10) & 3;
      LODWORD(v19) = (v3 >> 8) & 3;
      LODWORD(v18) = (unsigned __int8)v3 >> 6;
      LODWORD(v17) = (v3 >> 4) & 3;
      LODWORD(v16) = v3 & 3;
      LODWORD(v15) = (v4 >> 10) & 3;
      LODWORD(v14) = (v4 >> 8) & 3;
      LODWORD(v13) = (unsigned __int8)v4 >> 6;
      LODWORD(v12) = (v4 >> 4) & 3;
      LODWORD(v11) = (v4 >> 2) & 3;
      LODWORD(v10) = v4 & 3;
      LODWORD(v9) = a1[26];
      LODWORD(v8) = a1[25];
      LODWORD(v7) = a1[24];
      LODWORD(v6) = a1[23];
      LODWORD(v5) = a1[22];
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_DDDDDDDDDDDDDDDDDDD(
                                           WPP_GLOBAL_Control->Logger,
                                           (unsigned int)v12,
                                           (unsigned int)v14,
                                           a1[14],
                                           v5,
                                           v6,
                                           v7,
                                           v8,
                                           v9,
                                           v10,
                                           v11,
                                           v12,
                                           v13,
                                           v14,
                                           v15,
                                           v16,
                                           v17,
                                           v18,
                                           v19,
                                           v20);
    }
  }
  return result;
}
