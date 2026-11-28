/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x18018A154
 * Callers:
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x180368174 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18018A1F0 (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v2; // di
  struct _WIN32_FIND_DATAW v4; // [rsp+20h] [rbp-268h] BYREF

  v2 = 0;
  memset_0(&v4, 0, sizeof(v4));
  if ( IShellItem_GetCachedFindData(a1, &v4) >= 0 )
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              v4.dwFileAttributes,
              (v4.dwFileAttributes & 0x400) != 0 ? v4.dwReserved0 : 0) & 0xA) == 8;
  return v2;
}
