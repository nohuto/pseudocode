/*
 * XREFs of IPSecValidateRequestedOperations @ 0x140270174
 * Callers:
 *     IPSecValidateIPSecSa @ 0x140270088 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPsecValidateAuthInfo @ 0x140270354 (IPsecValidateAuthInfo.c)
 *     IPsecValidateConfInfo @ 0x1402703D8 (IPsecValidateConfInfo.c)
 */

__int64 __fastcall IPSecValidateRequestedOperations(PDEVICE_OBJECT a1, unsigned int a2)
{
  __int64 v2; // rbx
  PDEVICE_OBJECT v4; // rsi
  unsigned int i; // r14d
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx

  v2 = 0LL;
  v4 = a1;
  if ( !a1 || !a2 )
  {
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids);
    }
    goto LABEL_33;
  }
  if ( a2 <= 2 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= a2 )
        goto LABEL_34;
      v6 = *((_DWORD *)v4 + 4 * i);
      if ( !v6 || v6 >= 6 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids,
            a2,
            *((_DWORD *)v4 + 4 * i));
        }
        goto LABEL_33;
      }
      if ( !*((_DWORD *)v4 + 4 * i + 1) )
        goto LABEL_33;
      if ( v6 == 1 )
        break;
      if ( v6 == 2 )
      {
        v8 = 2LL;
LABEL_22:
        v7 = IPsecValidateAuthInfo(*((_QWORD *)v4 + 2 * i + 1), v8);
        goto LABEL_23;
      }
      a1 = (PDEVICE_OBJECT)*((_QWORD *)v4 + 2 * i + 1);
      if ( v6 != 3 )
      {
        if ( !a1 )
          goto LABEL_33;
        v2 = IPsecValidateAuthInfo(a1, (unsigned int)v6);
        if ( v2 )
          goto LABEL_35;
        a1 = (PDEVICE_OBJECT)(*((_QWORD *)v4 + 2 * i + 1) + 48LL);
      }
      v7 = IPsecValidateConfInfo(a1);
LABEL_23:
      v2 = v7;
      if ( v7 )
        goto LABEL_35;
    }
    v8 = 1LL;
    goto LABEL_22;
  }
  a1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids, a2);
  }
LABEL_33:
  v2 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPSecValidateRequestedOperations", -1073741811);
LABEL_34:
  if ( v2 )
LABEL_35:
    WfpReportErrorIPSec(v2, "IPSecValidateRequestedOperations", 396LL);
  return v2;
}
