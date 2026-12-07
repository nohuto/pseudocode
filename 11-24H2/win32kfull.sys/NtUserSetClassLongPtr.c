/*
 * XREFs of NtUserSetClassLongPtr
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetClassLongPtr
 */

_QWORD *__fastcall NtUserSetClassLongPtr(__int64 a1, unsigned int a2, ULONG64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rdi
  _QWORD *v13; // rbx
  ULONG64 v14; // rdx
  int v15; // ecx
  ULONG64 v16; // r8
  ULONG64 v17; // rdx
  __int64 v18; // rdx
  int v20; // [rsp+20h] [rbp-A8h]
  __int128 Source; // [rsp+38h] [rbp-90h] BYREF
  __int128 *v22; // [rsp+48h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-78h] BYREF
  ULONG64 v24; // [rsp+68h] [rbp-60h]
  __int128 v25; // [rsp+70h] [rbp-58h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-48h] BYREF
  ULONG64 v27; // [rsp+90h] [rbp-38h]

  v25 = 0LL;
  Source = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a1, 1);
  v12 = (struct tagWND *)v9;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    if ( a2 == -26 )
    {
      if ( (a3 & 0x10000) != 0 )
      {
        UserSetLastError(13);
        v13 = 0LL;
LABEL_24:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
        goto LABEL_25;
      }
    }
    else if ( a2 == -8 )
    {
      v24 = a3;
      Destination = 0LL;
      v27 = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)a3, 0x18uLL);
      Source = Destination;
      v22 = (__int128 *)v27;
      v14 = v27;
      if ( v27 >= MmUserProbeAddress )
      {
        v14 = MmUserProbeAddress;
      }
      v15 = *(_DWORD *)v14;
      v20 = *(_DWORD *)v14;
      LODWORD(v25) = *(_DWORD *)v14;
      v16 = *(_QWORD *)(v14 + 8);
      *((_QWORD *)&v25 + 1) = v16;
      if ( (v16 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v17 = v16 + (unsigned __int16)v15 + 2LL;
        if ( v17 <= v16 || v17 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v15 > HIWORD(v20) || (v15 & 1) != 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2126);
          }
          ExRaiseAccessViolation();
        }
      }
      v22 = &v25;
      v13 = xxxSetClassLongPtr(v12, 4294967288LL, (unsigned __int64)&Source, a4);
      v22 = 0LL;
      if ( a3 >= MmUserProbeAddress )
      {
        a3 = MmUserProbeAddress;
      }
      RtlCopyVolatileMemory((volatile void *)a3, &Source, 0x18uLL);
      goto LABEL_24;
    }
    v13 = xxxSetClassLongPtr(v12, a2, a3, a4);
    goto LABEL_24;
  }
  v13 = 0LL;
LABEL_25:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
