/*
 * XREFs of NtUserSetSystemMenu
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
 *     xxxSetSystemMenu
 */

__int64 __fastcall NtUserSetSystemMenu(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR v18[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD **v19[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0;
  v9 = v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    if ( AreUserModeMenusEnabled() )
    {
      UserSetLastError(50);
    }
    else
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v10);
      v12 = ValidateHmenu(a2, 1LL);
      v20 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v19, v12);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v19) )
      {
        v14 = v20;
        if ( !v20 )
        {
          v14 = (__int64)*v19[0];
        }
        Win32HM_LockIntoThread<0>(v4, v14, v18);
        v8 = xxxSetSystemMenu(v9, v19);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v18, v15);
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v19, v13);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
