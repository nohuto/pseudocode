/*
 * XREFs of ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxWrapSendMessageCallback(
        struct tagTHREADINFO **a1,
        unsigned int a2,
        HDC a3,
        __int64 a4,
        ULONG64 a5)
{
  _BYTE *v9; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp-50h] BYREF
  struct tagTHREADINFO **v20; // [rsp+60h] [rbp-48h]
  __int64 v21[8]; // [rsp+68h] [rbp-40h]

  *(_OWORD *)v21 = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3);
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v18);
    return 0LL;
  }
  else
  {
    if ( (a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = (_BYTE *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v9 = (_BYTE *)MmUserProbeAddress;
    }
    *v9 = *v9;
    v9[15] = v9[15];
    *(_OWORD *)v21 = *(_OWORD *)a5;
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(MmUserProbeAddress, v9);
      if ( CurrentThreadWin32Thread )
      {
        v11 = *CurrentThreadWin32Thread;
      }
      else
      {
        v11 = 0LL;
      }
      BugCheckParameter3 = *(_QWORD *)(v11 + 456);
      *(_QWORD *)(v11 + 456) = &BugCheckParameter3;
      v20 = a1;
      HMLockObject((__int64)a1);
    }
    v14 = (int)xxxSendMessageCallback(
                 a1,
                 a2,
                 a3,
                 a4,
                 (void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64))v21[0],
                 v21[1],
                 1,
                 0,
                 1);
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      v15 = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
      if ( v15 )
      {
        v15 = (_QWORD *)*v15;
      }
      v16 = v15[57];
      if ( (ULONG_PTR *)v16 != &BugCheckParameter3 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v15, (ULONG_PTR)&BugCheckParameter3, 0LL);
      }
      v15[57] = *(_QWORD *)v16;
      HMUnlockObject(*(_QWORD *)(v16 + 8));
      v20 = 0LL;
      BugCheckParameter3 = -1LL;
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v12);
    return v14;
  }
}
