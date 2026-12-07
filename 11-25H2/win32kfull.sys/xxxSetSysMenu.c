/*
 * XREFs of xxxSetSysMenu
 * Callers:
 *     NtUserSetSysMenu
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     _GetSubMenu
 *     _SetMenuDefaultItem
 *     Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
 *     IsSmallerThanScreen
 *     SetSystemMinimizeState
 *     xxxEnableMenuItem
 *     xxxGetSysMenuPtr
 */

__int64 __fastcall xxxSetSysMenu(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 SysMenuPtr; // rax
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SubMenu; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  int v12; // r13d
  int v13; // r15d
  unsigned int v14; // r12d
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rdx
  char v18; // cl
  _QWORD *v19; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD **v22[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-10h]
  int v24; // [rsp+88h] [rbp+38h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, a2);
  SysMenuPtr = xxxGetSysMenuPtr(a1, v3);
  v5 = 0;
  v23 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, SysMenuPtr);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v22) )
  {
    v7 = (__int64)v23;
    if ( !v23 )
    {
      v7 = (__int64)*v22[0];
    }
    SubMenu = GetSubMenu(v7);
    v23 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, SubMenu);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v22) )
    {
      v9 = (__int64)v23;
      if ( !v23 )
      {
        v9 = (__int64)*v22[0];
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v9);
      v10 = *((_QWORD *)a1 + 5);
      v11 = 0;
      v24 = 3;
      v12 = 0;
      v13 = 0;
      v14 = 61536;
      if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
      {
        v24 = 0;
        v5 = 3;
        v13 = 3;
        v14 = 61728;
        v11 = IsTrayWindow(a1, 1) ? 3 : 0;
      }
      else if ( (*(_BYTE *)(v10 + 30) & 2) == 0 )
      {
        v5 = 3;
      }
      v15 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v15 + 30) & 1) != 0 )
      {
        v16 = *(_BYTE *)(v15 + 31);
        if ( (v16 & 1) == 0 )
        {
LABEL_18:
          v17 = *((_QWORD *)a1 + 5);
          v18 = *(_BYTE *)(v17 + 30);
          if ( (v18 & 4) == 0 )
          {
            v13 = 3;
          }
          if ( (*(_BYTE *)(v17 + 30) & 0xC0) != 0x40 && (*(_BYTE *)(v17 + 24) & 1) == 0 || (v18 & 7) != 0 )
          {
            xxxEnableMenuItem((__int64)v22, 61440LL, v13);
            if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() )
            {
              SetSystemMinimizeState((__int64)a1, (__int64)v22, v5);
            }
            else
            {
              xxxEnableMenuItem((__int64)v22, 61472LL, v5);
            }
            xxxEnableMenuItem((__int64)v22, 61488LL, v12);
            xxxEnableMenuItem((__int64)v22, 61728LL, v24);
          }
          xxxEnableMenuItem((__int64)v22, 61456LL, v11);
          if ( v14 == 61536 )
          {
            _SetCloseDefault(v22);
          }
          else
          {
            v19 = v23;
            if ( !v23 )
            {
              v19 = *v22[0];
            }
            SetMenuDefaultItem(v19, v14, 0);
          }
          Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
          goto LABEL_33;
        }
        v11 = 3;
        v24 = 0;
        if ( (v16 & 0x40) == 0 && IsSmallerThanScreen(a1) )
        {
          v11 = 0;
        }
        v13 = 3;
      }
      v12 = 3;
      goto LABEL_18;
    }
  }
LABEL_33:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v22, v6);
  return 1LL;
}
