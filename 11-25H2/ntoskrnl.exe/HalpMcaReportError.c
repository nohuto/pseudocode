/*
 * XREFs of HalpMcaReportError
 * Callers:
 *     HalHandleMcheck
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 *     HalpMceHandlerWithRendezvous
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuVendor
 *     HalpShouldRecoveryBeAttempted
 *     HalpTranslateToLegacyMcaException
 *     KeBugCheckEx
 *     memset_0
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

NTSTATUS __fastcall HalpMcaReportError(PWHEA_ERROR_PACKET ErrorPacket, __int64 a2, unsigned int a3)
{
  __int64 *ErrorSource; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v12; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v13; // [rsp+50h] [rbp-B0h]

  memset_0(BugCheckParameter2, 0, 0x100uLL);
  if ( !ErrorPacket )
  {
    if ( a2 )
    {
      HalpTranslateToLegacyMcaException(a2, (__int64)BugCheckParameter2);
      KeBugCheckEx(0x9Cu, v12, (ULONG_PTR)BugCheckParameter2, HIDWORD(v13), (unsigned int)v13);
    }
    memset_0(BugCheckParameter2, 0, 0x100uLL);
    LODWORD(BugCheckParameter2[0]) = 1;
    BugCheckParameter2[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v11 = a3;
    if ( a3 > 0x80000000 )
    {
      KeBugCheckEx(0x9Cu, a3, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    KeBugCheckEx(0x9Cu, 0LL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorPacket->ErrorSourceId);
  if ( (unsigned __int8)HalpGetCpuVendor(ErrorSource + 12, v7) == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      ErrorPacket->Flags.AsULONG |= 0x40u;
    }
    if ( a2 && !HalpShouldRecoveryBeAttempted(*(_DWORD *)(a2 + 4), (const signed __int64 *)(a2 + 40)) )
    {
      ErrorPacket->Flags.AsULONG |= 0x100u;
    }
  }
  if ( v8 )
  {
    PshedRetrieveErrorInfo((__int64)ErrorPacket, v8);
  }
  return WheaReportHwError(ErrorPacket);
}
