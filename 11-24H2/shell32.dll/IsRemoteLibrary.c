/*
 * XREFs of ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     LibraryAddLocations
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsRemoteLibrary(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+38h] [rbp-20h] BYREF

  IsNetworkPathW = 0;
  v6.Ptr = 0LL;
  if ( a1
    && (int)GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v6) >= 0 )
  {
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(ULONGLONG, __int64, LPCWSTR *))(*(_QWORD *)v6.Ptr + 40LL))(
           v6.Ptr,
           2147844096LL,
           &pszPath) >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(pszPath);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v6.Ptr + 16LL))(v6.Ptr);
  }
  return IsNetworkPathW;
}
