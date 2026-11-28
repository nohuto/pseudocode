/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180027ABC
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801E0418 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180027B44 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(struct IShellFolder **this, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( DisplayNameOfFolder(this[5], 0x8000u, pszPath, a4) < 0 || PathIsUNCW(pszPath) || IsRemovableDevicePath(pszPath) )
    return 1;
  return v4;
}
