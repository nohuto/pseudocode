/*
 * XREFs of SHGetNameFromIDList @ 0x1802439B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  return __imp_SHGetNameFromIDList(pidl, sigdnName, ppszName);
}
