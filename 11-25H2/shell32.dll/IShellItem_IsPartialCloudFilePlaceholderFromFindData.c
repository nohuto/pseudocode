/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 * Callees:
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v2; // di
  struct _WIN32_FIND_DATAW v4; // [rsp+20h] [rbp-268h] BYREF

  v2 = 0;
  memset_0(&v4, 0, sizeof(v4));
  if ( (int)IShellItem_GetCachedFindData(a1, &v4) >= 0 )
  {
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              v4.dwFileAttributes,
              (v4.dwFileAttributes & 0x400) != 0 ? v4.dwReserved0 : 0) & 0xA) == 8;
  }
  return v2;
}
