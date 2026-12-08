/*
 * XREFs of HalpMcaClearError
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpWheaReadMsrStatus
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaClearError(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int8 CpuVendor; // al
  __int64 v5; // rdx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 36);
  CpuVendor = HalpGetCpuVendor();
  if ( CpuVendor == 1 )
  {
    if ( HalpMcaScalableRasSupported && (HalpWheaReadMsrStatus(a2) & 0x100000000000LL) != 0 )
    {
      v5 = (unsigned int)(16 * v2 - 1073733624);
LABEL_8:
      guard_dispatch_icall_no_overrides(a2, v5, 0LL);
    }
  }
  else if ( CpuVendor == 2 && (guard_dispatch_icall_no_overrides(a2, 377LL, 0LL) & 0xFF0000) != 0 )
  {
    v5 = 392LL;
    goto LABEL_8;
  }
  result = HalpWheaWriteMsrStatus(a2);
  _mm_mfence();
  return result;
}
