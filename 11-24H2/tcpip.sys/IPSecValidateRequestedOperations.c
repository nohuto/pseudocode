/*
 * XREFs of IPSecValidateRequestedOperations
 * Callers:
 *     IPSecValidateIPSecSa
 * Callees:
 *     IPsecValidateAuthInfo
 *     IPsecValidateConfInfo
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecValidateRequestedOperations(WPP_TRACE_CONTROL_BLOCK *a1, unsigned int a2)
{
  __int64 v2; // rbx
  WPP_TRACE_CONTROL_BLOCK *v4; // rsi
  unsigned int i; // r14d
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx

  v2 = 0LL;
  v4 = a1;
  if ( !a1 || !a2 )
  {
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids);
    }
    goto LABEL_33;
  }
  if ( a2 <= 2 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= a2 )
      {
        goto LABEL_34;
      }
      v6 = *((_DWORD *)&v4->Callback + 4 * i);
      if ( !v6 || v6 >= 6 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids,
            a2,
            *((_DWORD *)&v4->Callback + 4 * i));
        }
        goto LABEL_33;
      }
      if ( !*((_DWORD *)&v4->Callback + 4 * i + 1) )
      {
        goto LABEL_33;
      }
      if ( v6 == 1 )
      {
        break;
      }
      if ( v6 == 2 )
      {
        v8 = 2LL;
LABEL_22:
        v7 = IPsecValidateAuthInfo((__int64)(&v4->ControlGuid)[2 * i], v8);
        goto LABEL_23;
      }
      a1 = (WPP_TRACE_CONTROL_BLOCK *)(&v4->ControlGuid)[2 * i];
      if ( v6 != 3 )
      {
        if ( !a1 )
        {
          goto LABEL_33;
        }
        v2 = IPsecValidateAuthInfo((__int64)a1, (unsigned int)v6);
        if ( v2 )
        {
          goto LABEL_35;
        }
        a1 = (WPP_TRACE_CONTROL_BLOCK *)&(&v4->ControlGuid)[2 * i][3];
      }
      v7 = IPsecValidateConfInfo((__int64)a1);
LABEL_23:
      v2 = v7;
      if ( v7 )
      {
        goto LABEL_35;
      }
    }
    v8 = 1LL;
    goto LABEL_22;
  }
  a1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids, a2);
  }
LABEL_33:
  v2 = WfpReportSysErrorAsNtStatus((__int64)a1, "IPSecValidateRequestedOperations", -1073741811);
LABEL_34:
  if ( v2 )
  {
LABEL_35:
    WfpReportErrorIPSec(v2, "IPSecValidateRequestedOperations", 396LL);
  }
  return v2;
}
