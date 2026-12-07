/*
 * XREFs of xxxGetSysMenuPtr
 * Callers:
 *     NtUserGetSysMenuOffset
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxMNCanClose
 *     xxxMNInvertItem
 *     xxxMNLoop
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxLoadSysDesktopMenu
 */

__int64 __fastcall xxxGetSysMenuPtr(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // rdi
  struct _HEAD *SysDesktopMenu; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v11, a2);
  v5 = (*(_BYTE *)(a1[5] + 30LL) & 8) == 0;
  v12 = 0LL;
  if ( v5 )
  {
    if ( !*(_QWORD *)v11[0] )
    {
      goto LABEL_7;
    }
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v11);
    v11[0] = gSmartObjNullRef;
LABEL_11:
    v7 = v12;
    if ( v12 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v6 = a1[20];
  if ( v6 != *(_QWORD *)v11[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v11);
    if ( v6 )
    {
      v11[0] = *(_QWORD *)(v6 + 152);
      ++*(_DWORD *)(v11[0] + 8);
    }
    else
    {
      v11[0] = gSmartObjNullRef;
    }
    if ( v12 )
    {
      goto LABEL_11;
    }
  }
  if ( !*(_QWORD *)v11[0] )
  {
    v9 = *(_QWORD *)(a1[3] + 56LL);
    v12 = 0LL;
    if ( v9 == *(_QWORD *)v11[0]
      || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v11), !v9)
        ? (v11[0] = gSmartObjNullRef)
        : (v11[0] = *(_QWORD *)(v9 + 152), ++*(_DWORD *)(v11[0] + 8)),
          !v12) )
    {
      if ( *(_QWORD *)v11[0] )
      {
        goto LABEL_7;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v4, v3) + 134, 0, 0) & 5) == 0 )
      {
        SysDesktopMenu = xxxLoadSysDesktopMenu((struct _HEAD **)(a1[3] + 56LL), 16LL);
        v12 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v11, (__int64)SysDesktopMenu);
      }
    }
    goto LABEL_11;
  }
LABEL_7:
  v7 = *(_QWORD *)v11[0];
LABEL_8:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v11, v3);
  return v7;
}
