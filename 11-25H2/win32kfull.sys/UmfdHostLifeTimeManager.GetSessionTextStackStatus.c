/*
 * XREFs of ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     GreEnableEUDC
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     <none>
 */

__int64 __fastcall UmfdHostLifeTimeManager::GetSessionTextStackStatus(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _KEVENT *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  LONG StateEvent; // eax
  unsigned int v7; // ecx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_KEVENT **)(v2 + 24224);
  if ( !v3 || !*(_QWORD *)(v2 + 24232) )
  {
    return 3221225701LL;
  }
  if ( !KeReadStateEvent(v3) || !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24290LL) )
  {
    return 259LL;
  }
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v2 + 24232));
  v7 = 259;
  if ( StateEvent )
  {
    return 0;
  }
  return v7;
}
