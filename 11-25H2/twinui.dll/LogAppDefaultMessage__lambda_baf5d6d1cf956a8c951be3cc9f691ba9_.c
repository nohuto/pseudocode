/*
 * XREFs of LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 * Callers:
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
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
    if ( (byte_1804D16C5 & 2) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      104LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
