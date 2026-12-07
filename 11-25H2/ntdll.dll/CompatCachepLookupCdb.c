/*
 * XREFs of CompatCachepLookupCdb
 * Callers:
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCheckModule
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpSnapModule
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtApphelpCacheControl
 *     wcslen
 *     wcsrchr
 */

__int64 __fastcall CompatCachepLookupCdb(wchar_t *Str, int a2)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rax
  const wchar_t *v6; // rax
  size_t v7; // rax
  _BYTE ServiceContext[248]; // [rsp+20h] [rbp-198h] BYREF
  __int64 v10; // [rsp+118h] [rbp-A0h]
  const wchar_t *v11; // [rsp+120h] [rbp-98h]
  int *v12; // [rsp+198h] [rbp-20h]
  int v13; // [rsp+1A0h] [rbp-18h]
  int v14; // [rsp+1D0h] [rbp+18h] BYREF

  memset_thunk_772440563353939046(ServiceContext, 0, 0x188uLL);
  v4 = 0;
  v14 = 0;
  v5 = wcsrchr(Str, 0x5Cu);
  if ( v5 )
  {
    v6 = v5 + 1;
  }
  else
  {
    v6 = Str;
  }
  v10 = 0LL;
  v11 = v6;
  if ( v6 )
  {
    v7 = wcslen(v6);
    if ( v7 > 0x7FFE )
    {
      return 0LL;
    }
    LOWORD(v10) = 2 * v7;
    WORD1(v10) = 2 * v7 + 2;
  }
  v13 = 4;
  v12 = &v14;
  if ( NtApphelpCacheControl(ApphelpCacheServiceLookupCdb, ServiceContext) >= 0 && (a2 & v14) != 0 )
  {
    return 1;
  }
  return v4;
}
