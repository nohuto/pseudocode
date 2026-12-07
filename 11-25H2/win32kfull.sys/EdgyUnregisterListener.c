/*
 * XREFs of EdgyUnregisterListener
 * Callers:
 *     NtUserRegisterEdgy
 * Callees:
 *     ?_FindListener@Edgy@@YAPEAUtagEDGY_LISTENER@@AEAUtagEDGY_DATA@@PEAXW4tagEDGY_LOCATION@@@Z
 *     ?_RemoveListenerCore@Edgy@@YAXAEAUtagEDGY_DATA@@PEAUtagEDGY_LISTENER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall EdgyUnregisterListener(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rcx
  struct tagEDGY_DATA *Listener; // rax
  Edgy *v7; // rcx
  struct tagEDGY_LISTENER *v8; // r8

  v1 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 5400LL);
  if ( v5 )
  {
    Listener = (struct tagEDGY_DATA *)Edgy::_FindListener(v5, v4, v3);
    if ( Listener )
    {
      Edgy::_RemoveListenerCore(v7, Listener, v8);
      return 1;
    }
  }
  return v1;
}
