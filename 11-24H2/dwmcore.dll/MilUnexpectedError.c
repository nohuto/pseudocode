/*
 * XREFs of ?MilUnexpectedError@@YAXJPEBG@Z
 * Callers:
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     BreakOnUnexpectedErrors
 */

void __fastcall MilUnexpectedError(unsigned int a1, const unsigned __int16 *a2)
{
  unsigned __int16 v2[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  StringCchPrintfW(v2, 256LL, L"MIL FAILURE: Unexpected HRESULT 0x%08x in caller: %s", a1, L"batch processing error");
  DbgPrintEx(0x65u, 0, "%S\n", v2);
  if ( BreakOnUnexpectedErrors() )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      170LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\util\\utillib\\debugbreak.cpp",
      (const char *)0x8007029CLL);
  }
}
