/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x14027A5E0
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027A0D4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 */

__int64 __fastcall IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(__int64 a1, int *a2, unsigned int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  int v6; // esi
  __int64 v8; // rbx

  v3 = *a2;
  v4 = 0LL;
  v6 = a1;
  if ( (_DWORD)a1 == 50 )
  {
    if ( (unsigned int)(v3 - 2) <= 2 )
      goto LABEL_3;
  }
  else if ( (_DWORD)a1 != 51 || v3 == 1 )
  {
LABEL_3:
    if ( a2[1] == a3 )
      return v4;
  }
  v8 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
        _byteswap_ulong(a3));
    }
    if ( v6 == 50 )
    {
      _InterlockedIncrement(&dword_14022F77C);
    }
    else if ( v6 == 51 )
    {
      _InterlockedIncrement(&dword_14022F790);
    }
    _InterlockedIncrement(&dword_14022F7A0);
    WfpReportErrorIPSec(v8, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", 5722LL);
  }
  return v8;
}
