/*
 * XREFs of ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     _SetWinEventHook
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     <none>
 */

void __fastcall LockAssertOwned(PERESOURCE *a1)
{
  if ( ExIsResourceAcquiredExclusiveLite(*a1) != 1 )
  {
    __int2c();
  }
}
