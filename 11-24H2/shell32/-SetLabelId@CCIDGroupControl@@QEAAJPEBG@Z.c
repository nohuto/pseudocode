/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801B4CB4
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x180360218 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180372D78 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180377258 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18021FFCC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

int __fastcall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int result; // eax
  HINSTANCE v8; // r9
  const unsigned __int16 *v9; // r8

  v2 = (char **)(this + 27);
  CoTaskMemFree(this[27]);
  *v2 = 0LL;
  result = 0;
  if ( a2 )
  {
    result = _AllocString<CTCoAllocPolicy>(v6, v5, a2, v2);
    v9 = (const unsigned __int16 *)this[29];
    if ( v9 )
      return DUI_SetDescendentElementText((struct DirectUI::Element *)this, (const unsigned __int16 *)*v2, v9, v8);
  }
  return result;
}
