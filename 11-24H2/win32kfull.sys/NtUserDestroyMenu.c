/*
 * XREFs of NtUserDestroyMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _DestroyMenu
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

BOOL NtUserDestroyMenu(HMENU MenuHandle)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  struct _HEAD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _HEAD *v13; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = 0;
  v10[0] = 0;
  v11 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, v3);
    v4 = ValidateHmenu((__int64)MenuHandle, 32LL);
    v13 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v12, v4);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v12)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12[0] + 40LL) + 40LL) & 0x40) == 0 )
    {
      v6 = v13;
      if ( !v13 )
      {
        v6 = *(struct _HEAD **)v12[0];
      }
      v2 = DestroyMenu(v6);
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v5);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
