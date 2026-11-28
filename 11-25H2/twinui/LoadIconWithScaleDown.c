/*
 * XREFs of LoadIconWithScaleDown @ 0x18011E13C
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EAE04 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1802F11CC (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180305E98 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800D638C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1804CD280;
  if ( qword_1804CD280 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1804CD280, (const CHAR *)0x17D);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1804CD280;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
