/*
 * XREFs of ??R_lambda_37af402d67088c3b331ffa5ae7b1e589_@@QEBA@PEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z @ 0x1801A6BBC
 * Callers:
 *     ??R?$__func@V_lambda_37af402d67088c3b331ffa5ae7b1e589_@@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@__function@wistd@@UEAAJ$$QEAPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@$$QEA_N$$QEAPEA_N@Z @ 0x1801A6CD0 (--R-$__func@V_lambda_37af402d67088c3b331ffa5ae7b1e589_@@$$A6AJPEBVExtensionRegistration@Details@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAXAEAY0IA@GAEAPEAG@Z @ 0x1801A6A14 (--$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExten.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_37af402d67088c3b331ffa5ae7b1e589_::operator()(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *a4 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 24LL))(a2, String1, 128LL);
  if ( v8 < 0 )
    goto LABEL_2;
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  if ( CompareStringOrdinal(String1, -1, StringRawBuffer, -1, 0) == 2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(
           a2,
           **(_QWORD **)(a1 + 8),
           **(_QWORD **)(a1 + 16));
    if ( v8 < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E0,
        (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    if ( a3 )
      *a4 = 0;
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::EvaluatedRegistration<unsigned short (&)[128],unsigned short * &>(
    String1,
    *(const WCHAR ***)(a1 + 8));
  return 0LL;
}
