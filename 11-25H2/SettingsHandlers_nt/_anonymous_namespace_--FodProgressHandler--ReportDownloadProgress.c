/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ReportDownloadProgress @ 0x1800F3150
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::ProgressEx @ 0x1800F2FE0 (_anonymous_namespace_--FodProgressHandler--ProgressEx.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall anonymous_namespace_::FodProgressHandler::ReportDownloadProgress(__int64 a1, unsigned int a2)
{
  const char *v4; // r9
  __int32 v5; // eax
  __int32 v6; // ecx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 v10; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    LOBYTE(v5) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  }
  catch ( ... )
  {
    LOBYTE(v5) = wil::details::in1diag3::Log_CaughtException(
                   retaddr,
                   (void *)0xFE,
                   (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                   v4);
    return v5;
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 89);
    if ( !(_BYTE)v5 )
    {
      v6 = 100;
      if ( a2 <= 0x64 )
        v6 = a2;
      v5 = _InterlockedExchange((volatile __int32 *)(a1 + 100), v6);
      if ( v5 != v6 )
      {
        v10 = v6;
        v7 = *(_QWORD *)(a1 + 160);
        if ( !v7 )
          std::_Xbad_function_call();
        LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64, __int32 *))(*(_QWORD *)v7 + 16LL))(v7, &v10);
      }
    }
  }
  return v5;
}
