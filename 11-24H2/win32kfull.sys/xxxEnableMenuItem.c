/*
 * XREFs of xxxEnableMenuItem
 * Callers:
 *     NtUserEnableMenuItem
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxMNUpdateShownMenu
 *     xxxRedrawTitle
 */

__int64 __fastcall xxxEnableMenuItem(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // r14
  __int64 v14; // rdx
  struct tagWND *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+80h] [rbp+20h] BYREF

  v5 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, a2);
  v8 = PtiCurrent(v7, v6);
  v20 = (_QWORD *)gSmartObjNullRef;
  v21 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v21;
  v9 = v24;
  if ( !v24 )
  {
    v9 = *(_QWORD *)v23[0];
  }
  v10 = *(_QWORD **)(a1 + 16);
  v25 = v9;
  if ( !v10 )
  {
    v10 = **(_QWORD ***)a1;
  }
  v11 = MNLookUpItem(v10, v5, a3 & 0x400, &v25);
  if ( v11 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)v11 + 4LL) & 3;
    *(_DWORD *)(*(_QWORD *)v11 + 4LL) ^= ((unsigned __int8)a3 ^ *(_BYTE *)(*(_QWORD *)v11 + 4LL) & 3) & 3;
  }
  else
  {
    v12 = -1;
  }
  v24 = 0LL;
  v13 = v25;
  if ( v25 != *(_QWORD *)v23[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v23);
    if ( v13 )
    {
      v23[0] = *(_QWORD *)(v13 + 152);
      ++*(_DWORD *)(v23[0] + 8);
    }
    else
    {
      v23[0] = gSmartObjNullRef;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x100) != 0
    && a3 != v12
    && *(_QWORD *)(**(_QWORD **)a1 + 80LL)
    && (v5 == 61440 || v5 == 61456 || v5 == 61472 || v5 == 61488 || v5 == 61536 || v5 == 61728) )
  {
    v16 = *(struct tagWND **)(**(_QWORD **)a1 + 80LL);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v16);
    xxxRedrawTitle(v16, 0);
    if ( v5 == 61536 && (unsigned int)IsWindowDesktopComposed((__int64)v16) )
    {
      DwmUpdateCloseButton(v16, 1);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  }
  if ( (a3 & 3) != v12 )
  {
    v18 = v24;
    if ( !v24 )
    {
      if ( !*(_QWORD *)v23[0] )
      {
        goto LABEL_12;
      }
      v18 = *(_QWORD *)v23[0];
    }
    v19 = MNGetPopupFromMenu(v18, 0LL);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v20, v19);
    if ( *v20 )
    {
      xxxMNUpdateShownMenu((__int64 *)&v20, 0LL, 1);
    }
  }
LABEL_12:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v20);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v23, v14);
  return v12;
}
