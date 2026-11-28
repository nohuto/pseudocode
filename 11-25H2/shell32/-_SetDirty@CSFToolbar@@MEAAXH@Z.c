/*
 * XREFs of ?_SetDirty@CSFToolbar@@MEAAXH@Z @ 0x180585DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetDirty(CSFToolbar *this, char a2)
{
  *((_DWORD *)this + 92) ^= ((unsigned __int8)*((_DWORD *)this + 92) ^ (unsigned __int8)(4 * a2)) & 4;
}
