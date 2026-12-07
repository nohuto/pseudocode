/*
 * XREFs of xxxRecreateSmallIcons
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     ClassLock
 *     ClassUnlock
 *     DestroyClassSmIcon
 *     DestroyWindowSmIcon
 *     IsToplevelWindowDesktopComposed
 *     SendDwmIconChange
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 */

__int64 __fastcall xxxRecreateSmallIcons(struct tagWND *a1)
{
  __int64 v2; // rdx
  bool v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // di
  __int64 result; // rax
  __int64 *v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  SmartObjStackRefBase<tagCLS>::Init(v9, *((_QWORD *)a1 + 17));
  v3 = (unsigned int)DestroyClassSmIcon(v9) && *(_QWORD *)(*((_QWORD *)a1 + 17) + 80LL);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v9, v2);
  if ( v3 )
  {
    v5 = *((_QWORD *)a1 + 17);
    v10 = 0LL;
    v11 = 0LL;
    if ( (unsigned int)ClassLock(v5, &v10) )
    {
      SmartObjStackRefBase<tagCLS>::Init(v9, *((_QWORD *)a1 + 17));
      xxxCreateClassSmIcon((__int64 *)v9);
      SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)v9, v6);
      ClassUnlock(*((struct _CALLPROCDATA ***)a1 + 17), &v10);
    }
  }
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 0x20;
  if ( (unsigned int)DestroyWindowSmIcon(a1, v4) && !v7 )
  {
    xxxCreateWindowSmIcon((__int64)a1, *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL));
  }
  result = IsToplevelWindowDesktopComposed((__int64)a1);
  if ( (_DWORD)result )
  {
    return SendDwmIconChange(a1);
  }
  return result;
}
