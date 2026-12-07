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
 *     Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
 *     MNLookUpItem
 *     UserSetLastError
 *     xxxEnableMenuItem
 */

__int64 __fastcall NtUserEnableMenuItem(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-10h]
  _QWORD *v21; // [rsp+88h] [rbp+38h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  if ( !AreUserModeMenusEnabled() )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v7);
    if ( (a3 & 0xFFFF0000) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v12 = ValidateHmenu(a1, 128LL);
      v20 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v19, v12);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v19)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v19[0] + 40LL) + 40LL) & 0x40) == 0 )
      {
        v13 = (__int64)v20;
        if ( !v20 )
        {
          v13 = *(_QWORD *)v19[0];
        }
        Win32HM_LockIntoThread<0>(v6, v13, BugCheckParameter3);
        if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() )
        {
          v14 = v20;
          if ( v20 )
          {
            v15 = v20;
          }
          else
          {
            v14 = 0LL;
            v15 = *(_QWORD **)v19[0];
          }
          v21 = v15;
          if ( !v14 )
          {
            v14 = *(_QWORD **)v19[0];
          }
          v16 = MNLookUpItem(v14, a2, (a3 >> 10) & 1, &v21);
          if ( v16 && *(_DWORD *)(*(_QWORD *)v16 + 8LL) == 61472 )
          {
            *(_DWORD *)(v21[5] + 40LL) &= ~0x1000u;
          }
        }
        v8 = xxxEnableMenuItem((__int64)v19, a2, a3);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        goto LABEL_20;
      }
    }
    v8 = -1;
LABEL_20:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v19, v11);
    goto LABEL_21;
  }
  v8 = -1;
  UserSetLastError(50);
LABEL_21:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
