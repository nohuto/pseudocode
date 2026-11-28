/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z @ 0x180361778
 * Callers:
 *     ??_ETransitionCoordinator@@WBI@EAAPEAXI@Z @ 0x1803616F0 (--_ETransitionCoordinator@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x180361554 (--1TransitionCoordinator@@UEAA@XZ.c)
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
