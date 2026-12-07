/*
 * XREFs of NtUserSetWindowRgnEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     MirrorRegion
 *     SelectWindowRgn
 *     UserSetLastError
 *     xxxSetWindowRgn
 */

__int64 __fastcall NtUserSetWindowRgnEx(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // esi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  v7 = EnterCrit(0LL, 1LL);
  v8 = ValidateHwnd(a1);
  v11 = (struct tagWND *)v8;
  if ( !v8 || (v10 = *(_QWORD *)(v8 + 40), v9 = (*(_WORD *)(v10 + 42) & 0x2FFFu) - 669, (v9 & 0xFFFFFFFD) == 0) )
  {
    v5 = 0;
    goto LABEL_20;
  }
  Win32HM_LockIntoThread<0>(v7, v8, BugCheckParameter3);
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    if ( (a3 & 4) != 0 )
    {
      if ( a2 )
      {
        v13 = UserValidateCopyRgn(a2);
        v14 = v13;
        if ( !v13
          || (v15 = *((_QWORD *)v11 + 5), (*(_BYTE *)(v15 + 26) & 0x40) != 0)
          && v13 > 2
          && (!(unsigned int)GreOffsetRgn(
                               v13,
                               (unsigned int)-*(_DWORD *)(v15 + 88),
                               (unsigned int)-*(_DWORD *)(v15 + 92))
           || !(unsigned int)MirrorRegion((__int64)v11, v14, 0)
           || !(unsigned int)GreOffsetRgn(
                               v14,
                               *(unsigned int *)(*((_QWORD *)v11 + 5) + 88LL),
                               *(unsigned int *)(*((_QWORD *)v11 + 5) + 92LL))) )
        {
          v5 = 0;
          goto LABEL_5;
        }
      }
      else
      {
        v14 = 1LL;
      }
      SelectWindowRgn(v11, v14, 0);
      goto LABEL_5;
    }
    v5 = xxxSetWindowRgn((__int64)v11, a2, a3 & 2);
  }
  else
  {
    v5 = 0;
    UserSetLastError(5);
  }
LABEL_5:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
LABEL_20:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
