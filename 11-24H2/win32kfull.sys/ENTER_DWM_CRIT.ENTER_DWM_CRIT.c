/*
 * XREFs of ??0ENTER_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@@Z
 * Callers:
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

ENTER_DWM_CRIT *__fastcall ENTER_DWM_CRIT::ENTER_DWM_CRIT(
        ENTER_DWM_CRIT *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        HDEV a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx

  *(_QWORD *)this = a3;
  *((_DWORD *)this + 2) = 0;
  CurrentThread = GreGetCurrentThread((__int64)this, (__int64)a2);
  if ( !CurrentThread || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88) )
  {
    v7 = (__int64 *)Gre::Base::Globals(v6);
    GreAcquireSemaphore<6,>(v7);
    *((_DWORD *)this + 2) = 1;
  }
  v8 = *(_QWORD *)a2 + 520LL;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 2) = v8;
  GreAcquireSemaphoreInternal(v8);
  GrepAcquireLockValidate<7>();
  return this;
}
