/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x180236D24
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237F10 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802385D8 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(InputDialMenuStateModel *this, bool *a2)
{
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  if ( ((*((_DWORD *)this + 92) - 1) & 0xFFFFFFFD) == 0 )
  {
    SystemTime.QuadPart = 0LL;
    NtQuerySystemTime(&SystemTime);
    if ( SystemTime.QuadPart - *((_QWORD *)this + 47) > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0x63Du,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        *((_DWORD *)this + 92));
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 112LL))(*((_QWORD *)this + 45));
      *a2 = 1;
    }
  }
}
