/*
 * XREFs of ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180185CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180185D20 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 */

int __fastcall CConnectedSearchShellService::GetSafeSearch(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 1;
  result = CConnectedSearchShellService::GetSafeSearchSetting(
             (CConnectedSearchShellService *)((char *)this + 16),
             (enum SETTINGS_SAFE_SEARCH_LEVEL *)&v6,
             0LL);
  if ( result >= 0 )
    return _AllocString<CTCoAllocPolicy>(
             v5,
             v4,
             (const WCHAR *)(&CConnectedSearchShellService::c_pszSafeSearchString)[v6],
             a2);
  return result;
}
