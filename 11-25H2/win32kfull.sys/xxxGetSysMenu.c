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
  __int64 v5; // rdx
  __int64 SysMenuPtr; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SubMenu; // rax
  __int64 v10; // rbx
  __int64 v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, a2);
  xxxSetSysMenu(a1, v4);
  SysMenuPtr = xxxGetSysMenuPtr(a1, v5);
  v13 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v12, SysMenuPtr);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v12) && v3 )
  {
    v8 = v13;
    if ( !v13 )
    {
      v8 = *(_QWORD *)v12[0];
    }
    SubMenu = GetSubMenu(v8);
    v13 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v12, SubMenu);
  }
  v10 = v13;
  if ( !v13 )
  {
    v10 = *(_QWORD *)v12[0];
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v7);
  return v10;
}
