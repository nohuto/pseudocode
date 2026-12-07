/*
 * XREFs of NtUserCalcMenuBar
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxCalcMenuBar
 */

__int64 __fastcall NtUserCalcMenuBar(__int64 a1, int a2, int a3, signed int a4, ULONG64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned int v14; // edi
  int v15; // ecx
  __int128 *v16; // rdx
  __int128 v17; // xmm0
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-30h] BYREF

  v9 = EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd(a1);
  v13 = v10;
  v14 = 0;
  if ( v10 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v9, v10);
    if ( AreUserModeMenusEnabled() )
    {
      v15 = 50;
    }
    else
    {
      if ( a2 >= 0 && a3 >= 0 && a4 >= 0 )
      {
        v16 = (__int128 *)a5;
        if ( a5 )
        {
          if ( a5 >= MmUserProbeAddress )
          {
            v16 = (__int128 *)MmUserProbeAddress;
          }
          v17 = *v16;
        }
        else
        {
          v17 = *(_OWORD *)(*(_QWORD *)(v13 + 40) + 88LL);
        }
        v21 = v17;
        v14 = xxxCalcMenuBar(v13, (unsigned int)a2, a3, a4, &v21);
        goto LABEL_15;
      }
      v15 = 87;
    }
    UserSetLastError(v15);
LABEL_15:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
