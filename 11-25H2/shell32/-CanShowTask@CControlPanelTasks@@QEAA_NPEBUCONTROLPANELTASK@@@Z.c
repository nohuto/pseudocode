/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x18046A0BC
 * Callers:
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803CAFE8 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18046A628 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CControlPanelTasks::CanShowTask(CControlPanelTasks *this, const struct CONTROLPANELTASK *a2)
{
  char v2; // bl
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  bool v8; // sf
  int v9; // eax
  int v11; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = (__int64 *)*((_QWORD *)a2 + 7);
    if ( !v4 )
      return 1;
    v5 = *v4;
    v6 = *((unsigned int *)this + 30);
    v7 = *((_QWORD *)this + 14);
    v11 = 0;
    v8 = (*(int (__fastcall **)(__int64 *, __int64, __int64, int *))(v5 + 24))(v4, v7, v6, &v11) < 0;
    v9 = 0;
    if ( !v8 )
      v9 = v11;
    if ( v9 )
      return 1;
  }
  return v2;
}
