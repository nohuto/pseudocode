/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ReportDownloadProgress @ 0x1800956E0
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::ProgressEx @ 0x180095580 (_anonymous_namespace_--FodProgressHandler--ProgressEx.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall anonymous_namespace_::FodProgressHandler::ReportDownloadProgress(__int64 a1, unsigned int a2)
{
  __int32 v3; // eax
  __int32 v4; // edx
  __int64 v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 160) )
  {
    LOBYTE(v3) = *(_BYTE *)(a1 + 89);
    if ( !(_BYTE)v3 )
    {
      v4 = 100;
      if ( a2 <= 0x64 )
        v4 = a2;
      v3 = _InterlockedExchange((volatile __int32 *)(a1 + 100), v4);
      if ( v3 != v4 )
      {
        try
        {
          v9 = v4;
          v5 = *(_QWORD *)(a1 + 160);
          if ( !v5 )
            std::_Xbad_function_call();
          LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64, __int32 *))(*(_QWORD *)v5 + 16LL))(v5, &v9);
        }
        catch ( ... )
        {
          LOBYTE(v3) = wil::details::in1diag3::Log_CaughtException(
                         retaddr,
                         (void *)0xFE,
                         (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                         v6);
        }
      }
    }
  }
  return v3;
}
