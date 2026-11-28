/*
 * XREFs of LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x18036A398
 * Callers:
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A288 (IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A440 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A8B8 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x18036AB78 (SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ACE8 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B320 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180098F9C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(__int64 a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v5, 260LL, a2, va);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( (byte_1804D06C5 & 2) != 0 )
      McTemplateU0z_EventWriteTransfer(
        (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
        (__int64)&AppDefaults_Info,
        v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
