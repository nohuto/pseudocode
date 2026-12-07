/*
 * XREFs of ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxDoScrollMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetSubMenu
 *     LockDesktopMenu
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadMenu
 */

struct tagMENU *__fastcall xxxGetScrollMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 Menu; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SubMenu; // rbx
  UNICODE_STRING v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v13[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, a2);
  v4 = *((_QWORD *)a1 + 3);
  v5 = (__int64 *)(v4 + 80);
  if ( !v3 )
  {
    v5 = (__int64 *)(v4 + 72);
  }
  v6 = *v5;
  v14 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v13, v6);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v13)
    && (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 5) == 0 )
  {
    v12 = 0LL;
    RtlInitUnicodeStringOrId(&v12, (WCHAR *)(v3 != 0 ? 80LL : 64LL));
    Menu = xxxClientLoadMenu(0LL, (char **)&v12);
    v14 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v13, Menu);
    LockDesktopMenu((__int64)v5, v13);
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v13) )
  {
    SubMenu = 0LL;
  }
  else
  {
    v9 = v14;
    if ( !v14 )
    {
      v9 = *v13[0];
    }
    SubMenu = GetSubMenu(v9);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v13, v8);
  return (struct tagMENU *)SubMenu;
}
