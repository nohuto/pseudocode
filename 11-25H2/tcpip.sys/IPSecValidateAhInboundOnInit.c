/*
 * XREFs of IPSecValidateAhInboundOnInit
 * Callers:
 *     IpSecAhInitInbound
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall IPSecValidateAhInboundOnInit(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r11
  unsigned int v5; // r10d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // dx

  v4 = a2;
  v5 = 1;
  if ( (unsigned __int64)a2 + 12 > a4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 11;
LABEL_16:
    WPP_SF_(v6->Logger, v7, (__int64)&WPP_d9c28283a65233f577b2b5987ab93db1_Traceguids);
    return 0;
  }
  v8 = 4 * (*(unsigned __int8 *)(a1 + 1) + 2);
  if ( v4 + a3 + 12LL != v8 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 12;
    goto LABEL_16;
  }
  if ( v8 > a4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v7 = 13;
    goto LABEL_16;
  }
  return v5;
}
