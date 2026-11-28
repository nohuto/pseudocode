/*
 * XREFs of ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x18019F614
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18019F35C (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18019DBC4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsNetworkItem(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int IsNetworkPathW; // edi
  int v4; // ebx
  LPCWSTR pszPath; // [rsp+50h] [rbp+18h] BYREF

  IsNetworkPathW = 0;
  pszPath = 0LL;
  if ( (int)GetRelatedItem<IIdentityName>((__int64)a1, a2, a3) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCWSTR *))(MEMORY[0] + 40LL))(0LL, 2147647488LL, &pszPath);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
    if ( v4 >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(pszPath);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
  return IsNetworkPathW;
}
