/*
 * XREFs of LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___
 * Callers:
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd_(__int64 a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v6, 260LL, a2, va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(v3, &AppDefaults_Info, v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      104LL,
      (__int64)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
