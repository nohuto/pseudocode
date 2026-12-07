/*
 * XREFs of ?_SetToolbarState@CSFToolbar@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetToolbarState(CSFToolbar *this)
{
  int v1; // edx
  __int64 v2; // r9

  v1 = *((_DWORD *)this + 92);
  if ( (v1 & 0x18000000) != 0x8000000 || (v1 & 1) != 0 )
  {
    v2 = 0LL;
  }
  else
  {
    v2 = 4096LL;
  }
  SHSetWindowBits(*((_QWORD *)this + 30), 4294967280LL, 4096LL, v2);
}
