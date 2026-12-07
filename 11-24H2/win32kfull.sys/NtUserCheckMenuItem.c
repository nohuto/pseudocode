/*
 * XREFs of NtUserCheckMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _CheckMenuItem
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

__int64 __fastcall NtUserCheckMenuItem(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v15 = 0LL;
  v14[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  if ( !AreUserModeMenusEnabled() )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v6);
    if ( (a3 & 0xFFFF0000) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v9 = ValidateHmenu(a1, 256LL);
      v17 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v16, v9);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v16)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 40LL) + 40LL) & 0x40) == 0 )
      {
        v10 = v17;
        if ( !v17 )
        {
          v10 = *(_QWORD *)v16[0];
        }
        v7 = CheckMenuItem(v10, a2, a3);
        goto LABEL_11;
      }
    }
    v7 = -1;
LABEL_11:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v8);
    goto LABEL_12;
  }
  v7 = -1;
  UserSetLastError(50);
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v7;
}
