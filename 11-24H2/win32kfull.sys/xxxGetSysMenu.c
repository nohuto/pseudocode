/*
 * XREFs of xxxGetSysMenu
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     xxxGetMenuBarInfo
 *     xxxMNStartMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     _GetSubMenu
 *     xxxGetSysMenuPtr
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxGetSysMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 SysMenuPtr; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SubMenu; // rax
  __int64 v9; // rbx
  __int64 v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v11, a2);
  xxxSetSysMenu(a1, v4);
  SysMenuPtr = xxxGetSysMenuPtr(a1);
  v12 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v11, SysMenuPtr);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v11) && v3 )
  {
    v7 = v12;
    if ( !v12 )
    {
      v7 = *(_QWORD *)v11[0];
    }
    SubMenu = GetSubMenu(v7);
    v12 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v11, SubMenu);
  }
  v9 = v12;
  if ( !v12 )
  {
    v9 = *(_QWORD *)v11[0];
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v11, v6);
  return v9;
}
