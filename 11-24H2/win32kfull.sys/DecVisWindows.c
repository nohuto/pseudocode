/*
 * XREFs of ?DecVisWindows@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     xxxSetWindowStyle
 * Callees:
 *     ?DecCloakWindows@@YAXPEAUtagPROCESSINFO@@@Z
 *     FVisCountable
 */

void __fastcall DecVisWindows(struct tagWND *a1)
{
  __int64 v2; // rax
  struct tagPROCESSINFO *v3; // rbx

  if ( (unsigned int)FVisCountable((__int64)a1) )
  {
    v2 = *((_QWORD *)a1 + 2);
    --*(_DWORD *)(v2 + 956);
    v3 = *(struct tagPROCESSINFO **)(v2 + 464);
    --*((_DWORD *)v3 + 254);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x60) != 0 )
    {
      DecCloakWindows(v3);
    }
    if ( *((_DWORD *)v3 + 254) <= *((_DWORD *)v3 + 255) )
    {
      tagPROCESSINFO::UpdateProcessVisibility((__int64)v3, 1LL);
    }
  }
}
