/*
 * XREFs of UserIsTtmEnabled
 * Callers:
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 * Callees:
 *     <none>
 */

bool UserIsTtmEnabled()
{
  return *(_BYTE *)W32GetUserGdiSessionState() != 0;
}
