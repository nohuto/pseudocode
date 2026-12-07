/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)IsRemovableDevicePath((__int64)pszPath) )
  {
    return 1;
  }
  return v1;
}
