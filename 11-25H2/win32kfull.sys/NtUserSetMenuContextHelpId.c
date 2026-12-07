/*
 * XREFs of NtUserSetMenuContextHelpId
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetMenuContextHelpId(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  v12[0] = 0;
  v13 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
    v6 = ValidateHmenu(a1, 64LL);
    v15 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v14, v6);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v14)
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14[0] + 40LL) + 40LL) & 0x40) != 0 )
    {
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v14, v7);
    }
    else
    {
      v8 = v15;
      if ( !v15 )
      {
        v8 = *(_QWORD *)v14[0];
      }
      *(_DWORD *)(*(_QWORD *)(v8 + 40) + 48LL) = a2;
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v14, v7);
      v4 = 1LL;
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v4;
}
