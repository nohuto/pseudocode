/*
 * XREFs of NtUserUpdateWindowTrackingInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?TransformWindowTrackInfo@ShellWindowManagement@@YAXPEAUtagWND@@PEAUtagSIZE@@1W4TransformWindowTrackInfoDirection@1@@Z
 *     IAMThreadAccessGranted
 *     UpdateSizeTrackingInfo
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateWindowTrackingInfo(__int64 a1, __int64 *a2, __int64 *a3)
{
  const struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct tagWND *v10; // rsi
  int updated; // edi
  __int64 v12; // rdx
  ShellWindowManagement *v13; // rcx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v21[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  v6 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v7 = ValidateHwnd(a1);
  v10 = (const struct tagWND *)v7;
  updated = 0;
  if ( v7 )
  {
    v9 = (*(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v9 & 0xFFFFFFFD) != 0 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v6, v7);
      if ( IsShellParticipatesInSizing(v10, v12) )
      {
        if ( *((_QWORD *)v6 + 58) == *((_QWORD *)ShellWindowManagement::GetThread(v13) + 58)
          && (LOBYTE(v17) = IAMThreadAccessGranted(v6, v16), v17) )
        {
          if ( (unsigned __int64)a2 >= MmUserProbeAddress )
          {
            a2 = (__int64 *)MmUserProbeAddress;
          }
          v18 = *a2;
          v21[0] = *a2;
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            a3 = (__int64 *)MmUserProbeAddress;
          }
          v19 = *a3;
          v23 = *a3;
          if ( (int)v18 > 0
            && SHIDWORD(v18) > 0
            && (int)v19 > 0
            && SHIDWORD(v19) > 0
            && (int)v18 >= (int)v19
            && SHIDWORD(v21[0]) >= SHIDWORD(v23) )
          {
            ShellWindowManagement::TransformWindowTrackInfo((__int64)v10, (INT *)v21, (INT *)&v23, 1, v21[0]);
            updated = UpdateSizeTrackingInfo(v10, (int *)v21, (int *)&v23);
            goto LABEL_6;
          }
          v14 = 87;
        }
        else
        {
          v14 = 5;
        }
      }
      else
      {
        v14 = 5023;
      }
      UserSetLastError(v14);
LABEL_6:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return updated;
}
