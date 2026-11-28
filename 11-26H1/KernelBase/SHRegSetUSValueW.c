/*
 * XREFs of SHRegSetUSValueW @ 0x18006F220
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     SHRegCloseUSKey @ 0x1800479F0 (SHRegCloseUSKey.c)
 *     SHRegWriteUSValueW @ 0x18006E930 (SHRegWriteUSValueW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006F3A0 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 */

LSTATUS __stdcall SHRegSetUSValueW(
        LPCWSTR pwzSubKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  struct tagUSKEY *v10; // rax
  struct tagUSKEY *v11; // rdi
  int NonRelativeUSKeyW; // ebx

  if ( (dwFlags & 0xF) == 0 )
    return 87;
  v10 = (struct tagUSKEY *)LocalAlloc(0, 0x228uLL);
  v11 = v10;
  if ( !v10 )
    return 8;
  NonRelativeUSKeyW = _PrivCreateNonRelativeUSKeyW(pwzSubKey, dwFlags, 3u, v10);
  if ( NonRelativeUSKeyW )
  {
    LocalFree(v11);
  }
  else
  {
    NonRelativeUSKeyW = SHRegWriteUSValueW(v11, pwzValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(v11);
  }
  return NonRelativeUSKeyW;
}
