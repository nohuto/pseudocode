/*
 * XREFs of LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805D4A88
 * Callers:
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805D49BC (IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800E4770 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18053D660 (McTemplateU0z_EventWriteTransfer.c)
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
      McTemplateU0z_EventWriteTransfer(v3, &AppDefaults_Info, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
