/*
 * XREFs of NtUserHiliteMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxHiliteMenuItem
 */

BOOL NtUserHiliteMenuItem(HWND WindowHandle, HMENU MenuHandle, ULONG IDHiliteItem, ULONG Hilite)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  _QWORD *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR v22[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v23[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v12 = 0;
  v13 = (_QWORD *)v9;
  if ( v9 )
  {
    Win32HM_LockIntoThread<0>(v8, v9, BugCheckParameter3);
    if ( AreUserModeMenusEnabled() )
    {
      UserSetLastError(50);
    }
    else
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, v14);
      if ( (Hilite & 0xFFFF0000) != 0 )
      {
        UserSetLastError(1004);
      }
      else
      {
        v17 = ValidateHmenu((__int64)MenuHandle, 64LL);
        v24 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v23, v17);
        if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v23)
          && (*(_DWORD *)(*(_QWORD *)(*v23[0] + 40) + 40LL) & 0x40) == 0 )
        {
          v18 = v24;
          if ( !v24 )
          {
            v18 = *v23[0];
          }
          Win32HM_LockIntoThread<0>(v8, v18, v22);
          v12 = xxxHiliteMenuItem(v13, v23, IDHiliteItem, Hilite);
          Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v22, v19);
        }
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v23, v16);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
