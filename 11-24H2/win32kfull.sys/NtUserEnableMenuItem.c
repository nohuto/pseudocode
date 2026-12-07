/*
 * XREFs of NtUserEnableMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxEnableMenuItem
 */

__int64 __fastcall NtUserEnableMenuItem(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  v6 = EnterCrit(0LL, 0LL);
  if ( !AreUserModeMenusEnabled() )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, v7);
    if ( (a3 & 0xFFFF0000) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v12 = ValidateHmenu(a1, 128LL);
      v18 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v17, v12);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v17)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v17[0] + 40LL) + 40LL) & 0x40) == 0 )
      {
        v13 = v18;
        if ( !v18 )
        {
          v13 = *(_QWORD *)v17[0];
        }
        Win32HM_LockIntoThread<0>(v6, v13, BugCheckParameter3);
        v8 = xxxEnableMenuItem((__int64)v17, a2, a3);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v14);
        goto LABEL_11;
      }
    }
    v8 = -1;
LABEL_11:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v11);
    goto LABEL_12;
  }
  v8 = -1;
  UserSetLastError(50);
LABEL_12:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
