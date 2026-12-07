/*
 * XREFs of NtUserDeleteMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

BOOL NtUserDeleteMenu(HMENU MenuHandle, ULONG Position, ULONG Flags)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v7 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v6);
    if ( (Flags & 0xFFFF0000) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v11 = ValidateHmenu((__int64)MenuHandle, 32LL);
      v17 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v16, v11);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v16)
        && (*(_DWORD *)(*(_QWORD *)(*v16[0] + 40) + 40LL) & 0x40) == 0
        && (*(_DWORD *)(*(_QWORD *)(*v16[0] + 40) + 40LL) & 0x200) == 0 )
      {
        v12 = v17;
        if ( !v17 )
        {
          v12 = *v16[0];
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v12);
        v7 = xxxRemoveDeleteMenuHelper(v16, Position, Flags, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
      }
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v16, v10);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
