/*
 * XREFs of ?WaitForADGStartup@CAudioDGProcess@@AEAAJPEAK@Z
 * Callers:
 *     ?DoShutdownADG@CAudioDGProcess@@AEAAJXZ
 *     ?LaunchAndWaitForADGStartup@CAudioDGProcess@@AEAAJ_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CAudioDGProcess::WaitForADGStartup(CAudioDGProcess *this, unsigned int *a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v8; // rax
  const char *v9; // r9
  const char *v10; // r9
  HANDLE Handles[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (void *)*((_QWORD *)this + 11);
  if ( (((unsigned __int64)v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v5 = -2004287472;
    v6 = 181LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = (void *)*((_QWORD *)this + 14);
  Handles[1] = v4;
  Handles[0] = v8;
  if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) != 1 )
  {
    return 0LL;
  }
  if ( !GetExitCodeProcess(*((HANDLE *)this + 11), a2) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC1,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
             v9);
  }
  v10 = (const char *)*a2;
  if ( (_DWORD)v10 == -1073740760 )
  {
    v5 = -2147024319;
    v6 = 195LL;
    goto LABEL_3;
  }
  if ( !(_DWORD)v10 )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           199LL,
           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
           v10);
}
