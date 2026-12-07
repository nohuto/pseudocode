/*
 * XREFs of ?xxxMenuBarCompute@Menus@@YAHPEAUtagWND@@_NHHH@Z
 * Callers:
 *     xxxCalcClientRect
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetOrClrWF
 *     xxxClientMenuBarCompute
 */

__int64 __fastcall Menus::xxxMenuBarCompute(struct tagWND *a1, char a2, int a3, int a4, int a5)
{
  __int64 v7; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rcx

  v7 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v7 + 31) & 0xC0) == 0x40 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(v7 + 344) )
  {
    return 0LL;
  }
  SetOrClrWF(1, a1, 1u, 1);
  if ( a2 )
  {
    return 0LL;
  }
  v12 = PtiCurrent(v11, v10);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 134, 0, 0) & 1) != 0
    || *(_DWORD *)(W32GetUserSessionState(v12) + 20972) )
  {
    return 0LL;
  }
  else
  {
    return xxxClientMenuBarCompute(*(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL), *(_QWORD *)a1, a3, a4, a5);
  }
}
