/*
 * XREFs of ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800A3E9C
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18037E928 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCIDGroupControl::SetControlId(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = (char **)(this + 28);
  CoTaskMemFree(this[28]);
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
    return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
  return result;
}
