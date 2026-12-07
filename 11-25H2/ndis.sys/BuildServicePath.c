/*
 * XREFs of BuildServicePath
 * Callers:
 *     CreateKModule
 * Callees:
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??4?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall BuildServicePath(PCUNICODE_STRING Source, void **a2)
{
  __int64 Length; // r8
  UNICODE_STRING *v5; // rbx
  UNICODE_STRING *v7; // rcx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  UNICODE_STRING Sourcea; // [rsp+38h] [rbp-A0h] BYREF
  _OWORD v10[6]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v11; // [rsp+B0h] [rbp-28h]
  WCHAR v12; // [rsp+B8h] [rbp-20h]

  v10[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\";
  Length = Source->Length;
  v10[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Services\\";
  v10[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Services\\";
  v10[4] = *(_OWORD *)L"ControlSet\\Services\\";
  v10[3] = *(_OWORD *)L"\\CurrentControlSet\\Services\\";
  v12 = aRegistryMachin_0[52];
  v11 = *(_QWORD *)L"ces\\";
  v10[5] = *(_OWORD *)L"et\\Services\\";
  *(_QWORD *)&Sourcea.Length = 6946920LL;
  Sourcea.Buffer = (wchar_t *)v10;
  MakeSizedPoolPtr<_UNICODE_STRING>(&P, 0x724C644Eu, Length + 120);
  v5 = (UNICODE_STRING *)P;
  if ( P )
  {
    v7 = (UNICODE_STRING *)P;
    *((_QWORD *)P + 1) = (char *)P + 16;
    v5->Length = 0;
    v5->MaximumLength = Source->Length + Sourcea.Length;
    RtlAppendUnicodeStringToString(v7, &Sourcea);
    RtlAppendUnicodeStringToString(v5, Source);
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::operator=(a2, &P);
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(&P, 0LL);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (_DWORD)P + 1,
        (_WORD)P + 21,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
    }
    return 3221225626LL;
  }
}
