/*
 * XREFs of NtUserGetClassIcoCur
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 */

HCURSOR NtUserGetClassIcoCur(HWND hwnd, ULONG Index)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HCURSOR v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
  HCURSOR *v11; // rbx
  __int64 v12; // rdx
  __int64 v14[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd((__int64)hwnd);
  v8 = 0LL;
  v9 = v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    SmartObjStackRefBase<tagCLS>::Init(v14, *(_QWORD *)(v9 + 136));
    switch ( Index )
    {
      case 0xFFFFFFF2:
        v11 = *(HCURSOR **)(*(_QWORD *)v14[0] + 80LL);
        break;
      case 0xFFFFFFF4:
        v11 = *(HCURSOR **)(*(_QWORD *)v14[0] + 88LL);
        break;
      case 0xFFFFFFDE:
        v11 = *(HCURSOR **)(*(_QWORD *)v14[0] + 112LL);
        break;
      default:
        v11 = 0LL;
        break;
    }
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(v14, v10);
    if ( v11 )
    {
      v8 = *v11;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
