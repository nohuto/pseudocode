/*
 * XREFs of NtUserSetWindowCompositionTransition
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     DwmAsyncSetTransition
 *     SetLastNtError
 *     UserSetLastStatus
 */

_BOOL8 __fastcall NtUserSetWindowCompositionTransition(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        ULONG64 a5,
        ULONG64 a6,
        ULONG64 a7)
{
  __int128 *v10; // r15
  __int128 *v11; // r12
  __int128 *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rbx
  NTSTATUS v16; // edi
  BOOL v17; // ebx
  __int64 v19; // rbx
  void *v20; // rax
  __int128 v22; // [rsp+88h] [rbp-90h] BYREF
  __int128 v23; // [rsp+98h] [rbp-80h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-50h] BYREF

  v10 = (__int128 *)a5;
  v11 = (__int128 *)a6;
  v12 = (__int128 *)a7;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  EnterCrit(0LL, 0LL);
  v15 = (__int64 *)ValidateReceivingHwnd(a1, 1);
  if ( v15 )
  {
    v16 = 0;
    if ( (!a4 || a3) && (!a6 || a5) )
    {
      if ( a3 )
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (__int128 *)MmUserProbeAddress;
        }
        v22 = *a3;
        a3 = &v22;
      }
      if ( a4 )
      {
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (__int128 *)MmUserProbeAddress;
        }
        v23 = *a4;
        a4 = &v23;
      }
      if ( a5 )
      {
        if ( a5 >= MmUserProbeAddress )
        {
          v10 = (__int128 *)MmUserProbeAddress;
        }
        v24 = *v10;
        v10 = &v24;
      }
      if ( a6 )
      {
        if ( a6 >= MmUserProbeAddress )
        {
          v11 = (__int128 *)MmUserProbeAddress;
        }
        v25 = *v11;
        v11 = &v25;
      }
      if ( a7 )
      {
        if ( a7 >= MmUserProbeAddress )
        {
          v12 = (__int128 *)MmUserProbeAddress;
        }
        v26 = *v12;
        v12 = &v26;
      }
      if ( IsTopLevelWindow((__int64)v15) )
      {
        if ( (unsigned int)IsWindowDesktopComposed((__int64)v15) )
        {
          v19 = *v15;
          v20 = (void *)ReferenceDwmApiPort(v14, v13);
          v16 = DwmAsyncSetTransition(v20, v19, a2, a3, a4, v10, v11, v12);
        }
      }
      else
      {
        v16 = STATUS_INVALID_HANDLE;
      }
    }
    else
    {
      v16 = STATUS_INVALID_PARAMETER;
    }
    v17 = v16 >= 0;
    if ( v16 < 0 )
    {
      v17 = 0;
      UserSetLastStatus(v16, 1);
    }
  }
  else
  {
    v17 = 0;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v17;
}
