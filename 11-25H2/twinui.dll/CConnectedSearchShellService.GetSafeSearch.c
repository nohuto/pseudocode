/*
 * XREFs of ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetSafeSearch(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 1;
  result = CConnectedSearchShellService::GetSafeSearchSetting(
             (CConnectedSearchShellService *)((char *)this + 16),
             (enum SETTINGS_SAFE_SEARCH_LEVEL *)&v6,
             0LL);
  if ( (int)result >= 0 )
  {
    return _AllocString<CTCoAllocPolicy>(
             v5,
             v4,
             (const WCHAR *)(&CConnectedSearchShellService::c_pszSafeSearchString)[v6],
             (HSTRING_HEADER *)a2);
  }
  return result;
}
