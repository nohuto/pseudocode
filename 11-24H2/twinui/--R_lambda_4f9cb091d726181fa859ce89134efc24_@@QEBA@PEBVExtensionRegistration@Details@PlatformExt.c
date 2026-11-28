/*
 * XREFs of ??R_lambda_4f9cb091d726181fa859ce89134efc24_@@QEBA@PEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z @ 0x1801A41EC
 * Callers:
 *     ??R?$__func@V_lambda_4f9cb091d726181fa859ce89134efc24_@@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@__function@wistd@@UEAAJ$$QEAPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@$$QEA_N$$QEAPEA_N@Z @ 0x1801A42B0 (--R-$__func@V_lambda_4f9cb091d726181fa859ce89134efc24_@@$$A6AJPEBVExtensionRegistration@Details@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAXAEAPEAGAEA_N@Z @ 0x1801A3B44 (--$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_4f9cb091d726181fa859ce89134efc24_::operator()(
        const WCHAR ***a1,
        __int64 a2,
        char a3,
        char *a4)
{
  int v7; // eax
  char v8; // si
  unsigned int v9; // ebx
  char v11; // al
  const WCHAR **v12; // rcx
  char v13; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, **a1, *a1[1]);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    v12 = *a1;
    v13 = v11;
    v15 = v11;
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
      v12,
      &v15);
    if ( v13 )
    {
      *(_BYTE *)a1[3] = 1;
    }
    else
    {
      v8 = 1;
      ++*(_DWORD *)a1[4];
    }
    *a4 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
