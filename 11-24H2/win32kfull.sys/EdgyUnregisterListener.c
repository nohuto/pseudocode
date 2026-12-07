/*
 * XREFs of EdgyUnregisterListener
 * Callers:
 *     NtUserRegisterEdgy
 * Callees:
 *     ?_FindListener@Edgy@@YAPEAUtagEDGY_LISTENER@@AEAUtagEDGY_DATA@@PEAXW4tagEDGY_LOCATION@@@Z
 *     ?_RemoveListenerCore@Edgy@@YAXAEAUtagEDGY_DATA@@PEAUtagEDGY_LISTENER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall EdgyUnregisterListener(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  struct tagEDGY_DATA *Listener; // rax
  Edgy *v8; // rcx
  struct tagEDGY_LISTENER *v9; // r8

  v2 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)(*((_QWORD *)PtiCurrent(a1, a2) + 62) + 5400LL);
  if ( v6 )
  {
    Listener = (struct tagEDGY_DATA *)Edgy::_FindListener(v6, v5, v4);
    if ( Listener )
    {
      Edgy::_RemoveListenerCore(v8, Listener, v9);
      return 1;
    }
  }
  return v2;
}
