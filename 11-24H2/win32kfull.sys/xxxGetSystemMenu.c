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

struct _HEAD *__fastcall xxxGetSystemMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  struct _HEAD *v5; // rdi
  __int64 v6; // rdx
  struct _HEAD *v7; // rcx
  __int64 SysMenu; // rax
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdx
  struct _HEAD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 SubMenu; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v20[2]; // [rsp+50h] [rbp-20h] BYREF
  struct _HEAD *v21; // [rsp+60h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v20, a2);
  v4 = *((_QWORD *)a1 + 20);
  v5 = 0LL;
  v21 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, v4);
  if ( v3 )
  {
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v20)
      && (*(_DWORD *)(*(_QWORD *)(*v20[0] + 40LL) + 40LL) & 0x80u) == 0 )
    {
      if ( UnlockWndMenuWorker(a1, 1u) )
      {
        v7 = v21;
        if ( !v21 )
        {
          v7 = (struct _HEAD *)*v20[0];
        }
        DestroyMenu(v7);
      }
      DwmUpdateCloseButton(a1, 1);
    }
  }
  else if ( (!v21 && !*v20[0] || (*(_DWORD *)(*(_QWORD *)(*v20[0] + 40LL) + 40LL) & 0x80u) != 0)
         && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v17, 0LL);
    SysMenu = xxxLoadSysMenu(*((_QWORD *)a1 + 20) != 0LL ? 48 : 16);
    v21 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, SysMenu);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v20) )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v17);
      goto LABEL_38;
    }
    if ( (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 470);
    }
    LockWndMenuWorker((__int64)a1, 1u, v20);
    v9 = *((_QWORD *)a1 + 20);
    v21 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, v9);
    v10 = GetpwndNotifypMenuState((__int64)a1);
    if ( v10 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = 0LL;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v17, v11);
    if ( *(_QWORD *)v17[0] && (**(_DWORD **)v17[0] & 8) == 0 && *(struct tagWND **)(*(_QWORD *)v17[0] + 16LL) == a1 )
    {
      v12 = v21;
      if ( (**(_DWORD **)v17[0] & 4) != 0 )
      {
        if ( !v21 )
        {
          v12 = (struct _HEAD *)*v20[0];
        }
        v13 = *(_QWORD *)v17[0] + 40LL;
      }
      else
      {
        if ( !v21 )
        {
          v12 = (struct _HEAD *)*v20[0];
        }
        v13 = *(_QWORD *)v17[0] + 48LL;
      }
      v18[1] = v12;
      v18[0] = v13;
      HMAssignmentLock((__int64)v18, 0LL);
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v17);
  }
  v14 = *((_QWORD *)a1 + 20);
  if ( v14 )
  {
    SubMenu = GetSubMenu(v14);
    v21 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, SubMenu);
    if ( (v21 || *v20[0])
      && (*(_DWORD *)(*(_QWORD *)(*v20[0] + 40LL) + 40LL) |= 0x100u,
          v19[1] = a1,
          v19[0] = *v20[0] + 80LL,
          HMAssignmentLock((__int64)v19, 0LL),
          v21) )
    {
      v5 = v21;
    }
    else
    {
      v5 = (struct _HEAD *)*v20[0];
    }
  }
LABEL_38:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v20, v6);
  return v5;
}
