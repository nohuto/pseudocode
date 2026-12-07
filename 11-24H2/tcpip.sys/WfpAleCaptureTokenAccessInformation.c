/*
 * XREFs of WfpAleCaptureTokenAccessInformation
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleCaptureTokenAccessInformation(void *a1, void *a2, ULONG *a3)
{
  ULONG v3; // r9d
  NTSTATUS v5; // eax
  __int64 v6; // rdi
  __int64 result; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-18h]
  ULONG v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a3;
  v9 = 0;
  v5 = ZwQueryInformationToken(a1, TokenAccessInformation, a2, v3, &v9);
  v6 = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(ReturnLength) = v5;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "ZwQueryInformationToken",
        ReturnLength);
    }
    *a3 = v9;
    return v6;
  }
  else
  {
    result = 0LL;
    *a3 = v9;
  }
  return result;
}
