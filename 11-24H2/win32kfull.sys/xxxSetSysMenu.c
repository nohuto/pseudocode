/*
 * XREFs of xxxSetSysMenu
 * Callers:
 *     NtUserSetSysMenu
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxTranslateAccelerator
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetSubMenu
 *     _SetMenuDefaultItem
 *     IsSmallerThanScreen
 *     xxxEnableMenuItem
 *     xxxGetSysMenuPtr
 */

__int64 __fastcall xxxSetSysMenu(struct tagWND *a1, __int64 a2)
{
  _QWORD *SysMenuPtr; // rax
  int v4; // r12d
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SubMenu; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // r15d
  int v12; // esi
  int v13; // r13d
  unsigned int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  char v22; // al
  _QWORD *v23; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD **v25[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v26; // [rsp+40h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v25, a2);
  SysMenuPtr = (_QWORD *)xxxGetSysMenuPtr(a1);
  v4 = 0;
  v26 = 0LL;
  v5 = SysMenuPtr;
  if ( SysMenuPtr != *v25[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v25);
    if ( v5 )
    {
      v25[0] = *((_QWORD ***)v5 + 19);
      ++*((_DWORD *)v25[0] + 2);
    }
    else
    {
      v25[0] = (_QWORD **)gSmartObjNullRef;
    }
  }
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v25) )
  {
    v7 = (__int64)v26;
    if ( !v26 )
    {
      v7 = (__int64)*v25[0];
    }
    SubMenu = GetSubMenu(v7);
    v26 = 0LL;
    if ( (_QWORD *)SubMenu == *v25[0]
      || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v25), !SubMenu)
        ? (v25[0] = (_QWORD **)gSmartObjNullRef)
        : (_QWORD **)(v25[0] = *(_QWORD ***)(SubMenu + 152), ++*((_DWORD *)v25[0] + 2)),
          (v6 = (__int64)v26) == 0) )
    {
      if ( !*v25[0] )
      {
        goto LABEL_26;
      }
      v6 = (__int64)*v25[0];
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v6);
    v9 = *((_QWORD *)a1 + 5);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 3;
    v14 = 61536;
    if ( (*(_BYTE *)(v9 + 31) & 0x20) != 0 )
    {
      v13 = 0;
      v4 = 3;
      v12 = 3;
      v14 = 61728;
      v10 = IsTrayWindow(a1, 1) ? 3 : 0;
    }
    else if ( (*(_BYTE *)(v9 + 30) & 2) == 0 )
    {
      v4 = 3;
    }
    v15 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v15 + 30) & 1) != 0 )
    {
      v22 = *(_BYTE *)(v15 + 31);
      if ( (v22 & 1) == 0 )
      {
        goto LABEL_18;
      }
      v10 = 3;
      v13 = 0;
      if ( (v22 & 0x40) == 0 && IsSmallerThanScreen(a1) )
      {
        v10 = 0;
      }
      v12 = 3;
    }
    v11 = 3;
LABEL_18:
    v16 = *((_QWORD *)a1 + 5);
    v17 = *(_BYTE *)(v16 + 30);
    if ( (v17 & 4) == 0 )
    {
      v12 = 3;
    }
    if ( (*(_BYTE *)(v16 + 30) & 0xC0) != 0x40 && (*(_BYTE *)(v16 + 24) & 1) == 0 || (v17 & 7) != 0 )
    {
      xxxEnableMenuItem((__int64)v25, 61440LL, v12);
      xxxEnableMenuItem((__int64)v25, 61472LL, v4);
      xxxEnableMenuItem((__int64)v25, 61488LL, v11);
      xxxEnableMenuItem((__int64)v25, 61728LL, v13);
    }
    xxxEnableMenuItem((__int64)v25, 61456LL, v10);
    if ( v14 == 61536 )
    {
      _SetCloseDefault(v25);
    }
    else
    {
      v23 = v26;
      if ( !v26 )
      {
        v23 = *v25[0];
      }
      SetMenuDefaultItem(v23, v14, 0);
    }
    v20 = PtiCurrent(v19, v18);
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v20, BugCheckParameter3);
  }
LABEL_26:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v25, v6);
  return 1LL;
}
