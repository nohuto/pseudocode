/*
 * XREFs of xxxGetSystemMenu
 * Callers:
 *     NtUserGetSystemMenu
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     _DestroyMenu
 *     _GetSubMenu
 *     GetpwndNotifypMenuState
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxLoadSysMenu
 */

__int64 __fastcall xxxGetSystemMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SysMenu; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 SubMenu; // rax
  __int64 v19[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v22[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, a2);
  v4 = *((_QWORD *)a1 + 20);
  v5 = 0LL;
  v23 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, v4);
  if ( v3 )
  {
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v22)
      && (*(_DWORD *)(*(_QWORD *)(*v22[0] + 40LL) + 40LL) & 0x80u) == 0 )
    {
      if ( UnlockWndMenuWorker(a1, 1u) )
      {
        v7 = v23;
        if ( !v23 )
        {
          v7 = *v22[0];
        }
        DestroyMenu(v7);
      }
      DwmUpdateCloseButton(a1, 1);
    }
  }
  else if ( (!v23 && !*v22[0] || (*(_DWORD *)(*(_QWORD *)(*v22[0] + 40LL) + 40LL) & 0x80u) != 0)
         && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, 0LL);
    SysMenu = xxxLoadSysMenu(*((_QWORD *)a1 + 20) != 0LL ? 48 : 16);
    v23 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, SysMenu);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v22) )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19, v9);
      goto LABEL_38;
    }
    if ( (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 553);
    }
    LockWndMenuWorker((__int64)a1, 1u, v22);
    v10 = *((_QWORD *)a1 + 20);
    v23 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, v10);
    v11 = GetpwndNotifypMenuState((__int64)a1);
    if ( v11 )
    {
      v12 = *v11;
    }
    else
    {
      v12 = 0LL;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v19, v12);
    if ( *(_QWORD *)v19[0] && (**(_DWORD **)v19[0] & 8) == 0 && *(struct tagWND **)(*(_QWORD *)v19[0] + 16LL) == a1 )
    {
      v14 = v23;
      if ( (**(_DWORD **)v19[0] & 4) != 0 )
      {
        if ( !v23 )
        {
          v14 = *v22[0];
        }
        v15 = *(_QWORD *)v19[0] + 40LL;
      }
      else
      {
        if ( !v23 )
        {
          v14 = *v22[0];
        }
        v15 = *(_QWORD *)v19[0] + 48LL;
      }
      v20[1] = v14;
      v20[0] = v15;
      HMAssignmentLock((__int64)v20, 0LL);
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19, v13);
  }
  v16 = *((_QWORD *)a1 + 20);
  if ( v16 )
  {
    SubMenu = GetSubMenu(v16);
    v23 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, SubMenu);
    if ( (v23 || *v22[0])
      && (*(_DWORD *)(*(_QWORD *)(*v22[0] + 40LL) + 40LL) |= 0x100u,
          v21[1] = a1,
          v21[0] = *v22[0] + 80LL,
          HMAssignmentLock((__int64)v21, 0LL),
          v23) )
    {
      v5 = v23;
    }
    else
    {
      v5 = *v22[0];
    }
  }
LABEL_38:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v22, v6);
  return v5;
}
