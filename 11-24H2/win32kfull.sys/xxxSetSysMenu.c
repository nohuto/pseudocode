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
  __int64 v3; // rdx
  _QWORD *SysMenuPtr; // rax
  int v5; // r12d
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SubMenu; // rbx
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // r15d
  int v13; // esi
  int v14; // r13d
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rax
  char v23; // al
  _QWORD *v24; // rcx
  RECT BugCheckParameter3; // [rsp+20h] [rbp-30h] BYREF
  _QWORD **v26[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v26, a2);
  SysMenuPtr = (_QWORD *)xxxGetSysMenuPtr(a1, v3);
  v5 = 0;
  v27 = 0LL;
  v6 = SysMenuPtr;
  if ( SysMenuPtr != *v26[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v26);
    if ( v6 )
    {
      v26[0] = *((_QWORD ***)v6 + 19);
      ++*((_DWORD *)v26[0] + 2);
    }
    else
    {
      v26[0] = (_QWORD **)gSmartObjNullRef;
    }
  }
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v26) )
  {
    v8 = (__int64)v27;
    if ( !v27 )
    {
      v8 = (__int64)*v26[0];
    }
    SubMenu = GetSubMenu(v8);
    v27 = 0LL;
    if ( (_QWORD *)SubMenu == *v26[0]
      || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v26), !SubMenu)
        ? (v26[0] = (_QWORD **)gSmartObjNullRef)
        : (_QWORD **)(v26[0] = *(_QWORD ***)(SubMenu + 152), ++*((_DWORD *)v26[0] + 2)),
          (v7 = (__int64)v27) == 0) )
    {
      if ( !*v26[0] )
      {
        goto LABEL_26;
      }
      v7 = (__int64)*v26[0];
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v7);
    v10 = *((_QWORD *)a1 + 5);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 3;
    v15 = 61536;
    if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
    {
      v14 = 0;
      v5 = 3;
      v13 = 3;
      v15 = 61728;
      v11 = IsTrayWindow(a1, 1) ? 3 : 0;
    }
    else if ( (*(_BYTE *)(v10 + 30) & 2) == 0 )
    {
      v5 = 3;
    }
    v16 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v16 + 30) & 1) != 0 )
    {
      v23 = *(_BYTE *)(v16 + 31);
      if ( (v23 & 1) == 0 )
      {
        goto LABEL_18;
      }
      v11 = 3;
      v14 = 0;
      if ( (v23 & 0x40) == 0 && IsSmallerThanScreen(a1) )
      {
        v11 = 0;
      }
      v13 = 3;
    }
    v12 = 3;
LABEL_18:
    v17 = *((_QWORD *)a1 + 5);
    v18 = *(_BYTE *)(v17 + 30);
    if ( (v18 & 4) == 0 )
    {
      v13 = 3;
    }
    if ( (*(_BYTE *)(v17 + 30) & 0xC0) != 0x40 && (*(_BYTE *)(v17 + 24) & 1) == 0 || (v18 & 7) != 0 )
    {
      xxxEnableMenuItem((__int64)v26, 61440LL, v13);
      xxxEnableMenuItem((__int64)v26, 61472LL, v5);
      xxxEnableMenuItem((__int64)v26, 61488LL, v12);
      xxxEnableMenuItem((__int64)v26, 61728LL, v14);
    }
    xxxEnableMenuItem((__int64)v26, 61456LL, v11);
    if ( v15 == 61536 )
    {
      _SetCloseDefault(v26);
    }
    else
    {
      v24 = v27;
      if ( !v27 )
      {
        v24 = *v26[0];
      }
      SetMenuDefaultItem(v24, v15, 0);
    }
    v21 = PtiCurrent(v20, v19);
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v21, &BugCheckParameter3);
  }
LABEL_26:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v26, v7);
  return 1LL;
}
