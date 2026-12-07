/*
 * XREFs of NtUserChangeWindowMessageFilterEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _ChangeWindowMessageFilterEx
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserChangeWindowMessageFilterEx(__int64 a1, unsigned int a2, unsigned int a3, volatile void *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rdi
  int v13; // ebx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // rdx
  __int64 Source; // [rsp+20h] [rbp-38h] BYREF
  _QWORD Destination[3]; // [rsp+28h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  Source = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    if ( *(_QWORD *)(v8 + 464) != *(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) )
    {
      v14 = 5;
LABEL_28:
      v13 = 0;
      UserSetLastError(v14);
      goto LABEL_29;
    }
    v15 = *((_QWORD *)v12 + 5);
    if ( *(char *)(v15 + 20) < 0 || *(char *)(v15 + 19) < 0 )
    {
      v14 = 1400;
      goto LABEL_28;
    }
    if ( a3 <= 0xA )
    {
      v16 = 1335;
      if ( _bittest(&v16, a3) )
      {
        if ( a3 )
        {
          if ( a2 )
          {
LABEL_16:
            if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() || a3 < 4 )
            {
              if ( a4 )
              {
                Destination[0] = 0LL;
                RtlCopyFromUser(Destination, a4, 8uLL);
                Source = Destination[0];
                if ( LODWORD(Destination[0]) != 8 )
                {
                  UserSetLastError(87);
                  v13 = 0;
LABEL_29:
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
                  goto LABEL_30;
                }
              }
              else
              {
                LODWORD(Source) = 8;
              }
              v13 = ChangeWindowMessageFilterEx(v12, a2, a3, &Source);
              if ( v13 && a4 )
              {
                RtlCopyToUser(a4, &Source, 8uLL);
              }
              goto LABEL_29;
            }
          }
        }
        else if ( !a2 )
        {
          goto LABEL_16;
        }
      }
    }
    v14 = 87;
    goto LABEL_28;
  }
  v13 = 0;
LABEL_30:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
