/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800E9320
 * Callers:
 *     ?SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z @ 0x180415D10 (-SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x18041BB80 (-SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z.c)
 *     ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x180426980 (-SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1800E93F0 (-_UpdateTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyControlBase::SetWindowTheme(
        HLOCAL *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HWND v11; // rcx
  HWND v12; // rcx

  v3 = this + 14;
  LocalFree(this[14]);
  *v3 = 0LL;
  if ( a2 )
    _AllocString<CTLocalAllocPolicy>(v8, v7, a2, v3);
  LocalFree(this[15]);
  this[15] = 0LL;
  if ( a3 )
    _AllocString<CTLocalAllocPolicy>(v10, v9, a3, this + 15);
  v11 = (HWND)this[6];
  if ( v11 )
    SetWindowTheme(v11, a2, a3);
  v12 = (HWND)this[7];
  if ( v12 )
    SetWindowTheme(v12, a2, a3);
  CPropertyControlBase::_UpdateTooltip((CPropertyControlBase *)(this - 8));
  return 0LL;
}
