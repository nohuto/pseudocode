/*
 * XREFs of SHRegWriteUSValueW @ 0x18006E930
 * Callers:
 *     SHRegSetUSValueW @ 0x18006F220 (SHRegSetUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 */

LSTATUS __stdcall SHRegWriteUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v10; // r9d
  LSTATUS updated; // edi
  HKEY *v13; // r14

  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  v10 = *((_DWORD *)hUSKey + 136);
  if ( (dwFlags & 0xA) == 0 && (v10 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) == 0 )
  {
    updated = 0;
LABEL_8:
    if ( (dwFlags & 0xC) != 0 )
    {
      v13 = (HKEY *)((char *)hUSKey + 16);
      updated = _PrivUpdateUSKeyComponent(
                  (HKEY *)hUSKey + 2,
                  (HKEY *)hUSKey + 3,
                  (unsigned __int16 *)hUSKey + 16,
                  *((_DWORD *)hUSKey + 136),
                  1);
      if ( !updated && ((dwFlags & 8) != 0 || RegGetValueW(*v13, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
        return RegSetValueExW(*v13, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
    }
    return updated;
  }
  updated = _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, v10, 1);
  if ( !updated )
  {
    if ( (dwFlags & 2) == 0 && !RegGetValueW(*(HKEY *)hUSKey, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL) )
      goto LABEL_8;
    updated = RegSetValueExW(*(HKEY *)hUSKey, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
    if ( !updated )
      goto LABEL_8;
  }
  return updated;
}
