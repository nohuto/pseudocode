/*
 * XREFs of ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1801D101C
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18016A1D0 (-ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x18026922C (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator() @ 0x1803680B4 (_lambda_62b08c1472a6f2bd17c7d77eb408d9c7_--operator().c)
 */

__int64 __fastcall CProperTreeHost::GetSpecialTextColor(int a1, int a2, char a3)
{
  __int64 v3; // rbx
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+30h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-Dh]
  unsigned int v10[2]; // [rsp+40h] [rbp-9h] BYREF
  const char *v11; // [rsp+48h] [rbp-1h]
  const char *v12; // [rsp+50h] [rbp+7h]
  __int16 v13; // [rsp+58h] [rbp+Fh]
  char v14; // [rsp+60h] [rbp+17h] BYREF
  char v15; // [rsp+80h] [rbp+37h] BYREF
  int v16; // [rsp+88h] [rbp+3Fh] BYREF
  struct DiagnosticsInfo v17; // [rsp+90h] [rbp+47h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17.cost = 0;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v12 = "NavPane_SpecialTextColor";
  v13 = 3410;
  v16 = a2;
  v15 = a3;
  v3 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
         (unsigned int)&v14,
         a1,
         (unsigned int)&v15,
         (unsigned int)&v16,
         (__int64)&v17);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator()(v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (const struct wil::FailureInfo *)v10);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v6 >= 0 )
    return (unsigned int)v17.cost;
  else
    return *((unsigned int *)&unk_18063EB70 + 6 * v16);
}
