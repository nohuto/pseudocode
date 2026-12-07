/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 */

char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  const char *i; // r8
  __int64 v3; // rax
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v3 = -1LL;
      do
      {
        ++v3;
      }
      while ( Filename[v3] );
      for ( i = &Filename[v3]; i > Filename && *(i - 1) != 92; --i )
      {
        ;
      }
      StringCchCopyA(`wil::details::GetCurrentModuleName'::`2'::s_szModule, 64LL, i);
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return `wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
