/*
 * XREFs of ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x180557E58
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x1805562B4 (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800E29C4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18054DC20 (McTemplateU0z_EventWriteTransfer.c)
 */

void LogAppDefaultInfoNoFail(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+268h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v3, 260LL, a1, va);
  if ( (v1 >= 0
     || (int)StringCchPrintfW(
               v3,
               260LL,
               L"[LogAppDefaultInfoNoFail] StringCchVPrintf failed hr=0x%08X",
               (unsigned int)v1) >= 0)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(v2, &AppDefaults_Info, v3);
  }
}
