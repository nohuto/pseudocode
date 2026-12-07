/*
 * XREFs of ?GreChangeGhostFont@@YAHPEAXH@Z
 * Callers:
 *     NtGdiChangeGhostFont
 * Callees:
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 */

__int64 __fastcall GreChangeGhostFont(void *a1, int a2)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96) + 20408LL);
  v6[0] = v4;
  if ( v4 && *(_DWORD *)(v4 + 28) )
  {
    return PUBLIC_PFTOBJ::ChangeGhostFont((PUBLIC_PFTOBJ *)v6, a1, a2);
  }
  else
  {
    return 0LL;
  }
}
