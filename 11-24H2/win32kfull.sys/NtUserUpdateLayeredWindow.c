/*
 * XREFs of NtUserUpdateLayeredWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     GetNewMonitor
 *     IsTopLevelOrLayeredChildWindow
 *     SetLastNtError
 *     UpdateMonitorForWindowAndChildren
 *     UserSetLastError
 *     UserSetLastStatus
 *     xxxAppAdjustDpiCandidateRect
 *     xxxNotifyMonitorChanged
 *     zzzUpdateLayeredWindow
 */

__int64 __fastcall NtUserUpdateLayeredWindow(
        __int64 a1,
        __int64 a2,
        ULONG64 a3,
        __int64 *a4,
        ULONG_PTR a5,
        struct tagBWL *a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        unsigned __int64 a10)
{
  __int128 *v12; // r13
  const struct tagPOINT *v13; // r15
  struct tagRECT *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagWND *v19; // rsi
  struct tagBWL **v20; // rdx
  __int128 **v21; // rcx
  ULONG64 *v22; // rdx
  __int128 *v23; // rdx
  __int64 *v24; // r12
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // r11
  NTSTATUS updated; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 NewMonitor; // r14
  __int64 v32; // rax
  __int64 v33; // r15
  unsigned __int16 v34; // bx
  __int64 v35; // rdx
  __int64 v36; // rdx
  ULONG64 v38; // [rsp+50h] [rbp-108h] BYREF
  __int64 v39; // [rsp+58h] [rbp-100h] BYREF
  struct tagBWL **v40; // [rsp+60h] [rbp-F8h] BYREF
  int v41; // [rsp+70h] [rbp-E8h]
  __int64 v42; // [rsp+78h] [rbp-E0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-D8h] BYREF
  struct tagBWL *v44; // [rsp+90h] [rbp-C8h] BYREF
  ULONG64 v45; // [rsp+98h] [rbp-C0h] BYREF
  __int64 *v46; // [rsp+A0h] [rbp-B8h]
  __int64 v47; // [rsp+A8h] [rbp-B0h]
  const struct tagSIZE *v48; // [rsp+B0h] [rbp-A8h]
  RECT v49; // [rsp+B8h] [rbp-A0h] BYREF
  ULONG_PTR v50[3]; // [rsp+C8h] [rbp-90h] BYREF
  ULONG64 *v51; // [rsp+E0h] [rbp-78h]
  __int128 *v52; // [rsp+E8h] [rbp-70h]
  __int128 v53; // [rsp+F8h] [rbp-60h]
  __int128 v54; // [rsp+108h] [rbp-50h] BYREF

  v38 = a3;
  *(_QWORD *)&v49.left = a2;
  v50[0] = a5;
  v40 = (struct tagBWL **)a6;
  *(_QWORD *)&v53 = a8;
  v12 = (__int128 *)a10;
  v44 = 0LL;
  v47 = 0LL;
  v42 = 0LL;
  v48 = 0LL;
  v45 = 0LL;
  v13 = 0LL;
  v51 = 0LL;
  LODWORD(v39) = 0;
  v46 = 0LL;
  v54 = 0LL;
  v14 = 0LL;
  v52 = 0LL;
  v15 = EnterCrit(0LL, 0LL);
  v16 = ValidateReceivingHwnd(a1, 1);
  v19 = (struct tagWND *)v16;
  if ( v16 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v15, v16);
    v20 = v40;
    if ( v40 )
    {
      if ( (unsigned __int64)v40 >= MmUserProbeAddress )
      {
        v20 = (struct tagBWL **)MmUserProbeAddress;
      }
      v40 = (struct tagBWL **)*v20;
      v44 = (struct tagBWL *)v40;
      v47 = (__int64)&v44;
    }
    v21 = (__int128 **)MmUserProbeAddress;
    if ( !a4 )
    {
      goto LABEL_11;
    }
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (__int64 *)MmUserProbeAddress;
    }
    v42 = *a4;
    v48 = (const struct tagSIZE *)&v42;
    if ( (int)v42 < 0 || v42 < 0 )
    {
      v25 = 0;
      v41 = 0;
      UserSetLastError(87);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
    }
    else
    {
LABEL_11:
      v22 = (ULONG64 *)v38;
      if ( v38 )
      {
        if ( v38 >= MmUserProbeAddress )
        {
          v22 = (ULONG64 *)MmUserProbeAddress;
        }
        v38 = *v22;
        v45 = v38;
        v13 = (const struct tagPOINT *)&v45;
        v51 = &v45;
        v21 = (__int128 **)MmUserProbeAddress;
      }
      v23 = (__int128 *)v53;
      if ( (_QWORD)v53 )
      {
        if ( (unsigned __int64)v53 >= (unsigned __int64)*v21 )
        {
          v23 = *v21;
        }
        LODWORD(v39) = *(_DWORD *)v23;
        v24 = &v39;
        v46 = &v39;
      }
      else
      {
        v24 = v46;
      }
      if ( a10 )
      {
        if ( a10 >= (unsigned __int64)*v21 )
        {
          v12 = *v21;
        }
        v54 = *v12;
        v14 = (struct tagRECT *)&v54;
        v52 = &v54;
      }
      if ( (a9 & 0xFFFFFFD0) != 0 )
      {
        UserSetLastError(87);
        v25 = 0;
      }
      else if ( v14 && (v14->left < 0 || v14->top < 0) )
      {
        UserSetLastError(87);
        v25 = 0;
        UserSetLastError(87);
      }
      else
      {
        v38 = 0LL;
        if ( v13
          && *((_QWORD *)v19 + 13)
          && (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)v19)
          && !IsTopLevelWindow((__int64)v19) )
        {
          LODWORD(v38) = v13->x + *(_DWORD *)(*(_QWORD *)(v27 + 40) + 104LL);
          HIDWORD(v38) = v13->y + *(_DWORD *)(*(_QWORD *)(v27 + 40) + 108LL);
          v13 = (const struct tagPOINT *)&v38;
        }
        v53 = *(_OWORD *)(*((_QWORD *)v19 + 5) + 88LL);
        updated = zzzUpdateLayeredWindow(
                    v19,
                    *(__int64 *)&v49.left,
                    v13,
                    v48,
                    v50[0],
                    (struct tagPOINT *)v47,
                    a7,
                    (struct _BLENDFUNCTION *)v24,
                    a9,
                    v14);
        if ( updated < 0 )
        {
          v25 = 0;
          UserSetLastStatus(updated, 1);
        }
        else
        {
          v25 = 1;
          v29 = *((_QWORD *)v19 + 5);
          v30 = v53 - *(_QWORD *)(v29 + 88);
          if ( (_QWORD)v53 == *(_QWORD *)(v29 + 88) )
          {
            v30 = *((_QWORD *)&v53 + 1) - *(_QWORD *)(v29 + 96);
          }
          if ( v30 )
          {
            v49 = 0LL;
            NewMonitor = GetNewMonitor(v19, 0LL, &v49);
            v32 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v19 + 5) + 256LL));
            v33 = v32;
            if ( NewMonitor )
            {
              if ( NewMonitor != v32 )
              {
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v50, v15, NewMonitor);
                v40 = 0LL;
                if ( v33 )
                {
                  v34 = *(_WORD *)(*(_QWORD *)(v33 + 40) + 60LL);
                }
                else
                {
                  v34 = 0;
                }
                v35 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
                if ( (_WORD)v35 != v34 )
                {
                  xxxAppAdjustDpiCandidateRect(v19, v35, (_DWORD *)(*((_QWORD *)v19 + 5) + 88LL), &v49);
                }
                if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v50, v35)
                  && (unsigned int)UpdateMonitorForWindowAndChildren(
                                     (struct tagWND **)v19,
                                     (struct tagMONITOR *)NewMonitor,
                                     &v40,
                                     0) )
                {
                  xxxNotifyMonitorChanged(v19, &v49, (struct tagBWL *)v40, v34);
                }
                Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v50, v36);
              }
            }
          }
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
    }
  }
  else
  {
    v25 = 0;
  }
  UserSessionSwitchLeaveCrit(v18, v17);
  return v25;
}
