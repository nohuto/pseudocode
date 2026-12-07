/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 LogAppDefaultInfo(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+268h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v4, 260LL, a1, va);
  v2 = v1;
  if ( v1 >= 0 )
  {
    if ( (byte_1804D06C5 & 2) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, v4);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      644LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
