/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v1; // rax
  CHAR *i; // rcx
  __int64 v3; // r8
  _BYTE *v4; // rdx
  signed __int64 v5; // rcx
  char v6; // al
  _BYTE *v7; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v1 = -1LL;
      do
      {
        ++v1;
      }
      while ( Filename[v1] );
      for ( i = &Filename[v1]; i > Filename && *(i - 1) != 92; --i )
      {
        ;
      }
      v3 = 64LL;
      v4 = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      v5 = i - (CHAR *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      do
      {
        if ( v3 == -2147483582 )
        {
          break;
        }
        v6 = v4[v5];
        if ( !v6 )
        {
          break;
        }
        *v4++ = v6;
        --v3;
      }
      while ( v3 );
      v7 = v4 - 1;
      if ( v3 )
      {
        v7 = v4;
      }
      *v7 = 0;
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
