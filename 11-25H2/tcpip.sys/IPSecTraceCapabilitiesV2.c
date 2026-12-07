/*
 * XREFs of IPSecTraceCapabilitiesV2
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     WPP_SF_DDDD
 *     WPP_SF_DDddddddddddd
 */

_UNKNOWN **__fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  _UNKNOWN **result; // rax
  UCHAR Level; // dl
  __int64 v4; // [rsp+20h] [rbp-78h]
  __int64 v5; // [rsp+28h] [rbp-70h]
  __int64 v6; // [rsp+30h] [rbp-68h]
  __int64 v7; // [rsp+38h] [rbp-60h]
  __int64 v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int64 v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  Level = WPP_GLOBAL_Control->Level;
  if ( Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
    && *(_DWORD *)(a1 + 80) == 2
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( Level >= 5u )
    {
      LODWORD(v15) = *(unsigned __int8 *)(a1 + 102);
      LODWORD(v14) = *(unsigned __int8 *)(a1 + 101);
      LODWORD(v13) = *(unsigned __int8 *)(a1 + 100);
      LODWORD(v12) = *(unsigned __int8 *)(a1 + 99);
      LODWORD(v11) = *(unsigned __int8 *)(a1 + 98);
      LODWORD(v10) = *(unsigned __int8 *)(a1 + 97);
      LODWORD(v9) = *(unsigned __int8 *)(a1 + 96);
      LODWORD(v8) = *(unsigned __int8 *)(a1 + 95);
      LODWORD(v7) = *(unsigned __int8 *)(a1 + 94);
      LODWORD(v6) = *(unsigned __int8 *)(a1 + 93);
      LODWORD(v5) = *(unsigned __int8 *)(a1 + 92);
      LODWORD(v4) = *(_DWORD *)(a1 + 88);
      result = (_UNKNOWN **)WPP_SF_DDddddddddddd(
                              WPP_GLOBAL_Control->Logger,
                              *(unsigned __int8 *)(a1 + 101),
                              *(unsigned __int8 *)(a1 + 100),
                              *(unsigned int *)(a1 + 56),
                              v4,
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
                              v15);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v6) = *(_DWORD *)(a1 + 116);
      LODWORD(v5) = *(_DWORD *)(a1 + 112);
      LODWORD(v4) = *(_DWORD *)(a1 + 108);
      return (_UNKNOWN **)WPP_SF_DDDD(
                            WPP_GLOBAL_Control->Logger,
                            0xDu,
                            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
                            *(_DWORD *)(a1 + 104),
                            v4,
                            v5,
                            v6);
    }
  }
  return result;
}
