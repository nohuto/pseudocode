/*
 * XREFs of NtUserSetMenuDefaultItem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetMenuDefaultItem
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetMenuDefaultItem(__int64 a1, unsigned int a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v6 = 0;
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v7);
    v8 = ValidateHmenu(a1, 512LL);
    v17 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v16, v8);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v16)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 40LL) + 40LL) & 0x40) == 0 )
    {
      v10 = v17;
      if ( !v17 )
      {
        v10 = *(_QWORD **)v16[0];
      }
      v6 = SetMenuDefaultItem(v10, a2, a3);
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v9);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
