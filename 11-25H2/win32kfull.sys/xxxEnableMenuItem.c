/*
 * XREFs of xxxEnableMenuItem
 * Callers:
 *     NtUserEnableMenuItem
 *     SetSystemMinimizeState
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
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // rdx
  struct tagWND *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+80h] [rbp+20h] BYREF

  v5 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, a2);
  v6 = PtiCurrent();
  v19 = (_QWORD *)gSmartObjNullRef;
  v20 = *((_QWORD *)v6 + 221);
  *((_QWORD *)v6 + 221) = &v20;
  v7 = v23;
  if ( !v23 )
  {
    v7 = *(_QWORD *)v22[0];
  }
  v8 = *(_QWORD **)(a1 + 16);
  v24 = v7;
  if ( !v8 )
  {
    v8 = **(_QWORD ***)a1;
  }
  v9 = MNLookUpItem(v8, v5, a3 & 0x400, &v24);
  if ( v9 )
  {
    v10 = *(_QWORD *)v9;
    v11 = *(_DWORD *)(*(_QWORD *)v9 + 4LL) & 3;
    *(_DWORD *)(*(_QWORD *)v9 + 4LL) ^= ((unsigned __int8)a3 ^ *(_BYTE *)(*(_QWORD *)v9 + 4LL) & 3) & 3;
  }
  else
  {
    v11 = -1;
  }
  v23 = 0LL;
  v12 = v24;
  if ( v24 != *(_QWORD *)v22[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v22);
    if ( v12 )
    {
      v22[0] = *(_QWORD *)(v12 + 152);
      ++*(_DWORD *)(v22[0] + 8);
    }
    else
    {
      v22[0] = gSmartObjNullRef;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x100) != 0
    && a3 != v11
    && *(_QWORD *)(**(_QWORD **)a1 + 80LL)
    && (v5 == 61440 || v5 == 61456 || v5 == 61472 || v5 == 61488 || v5 == 61536 || v5 == 61728) )
  {
    v15 = *(struct tagWND **)(**(_QWORD **)a1 + 80LL);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v15);
    xxxRedrawTitle(v15, 4096LL);
    if ( v5 == 61536 && (unsigned int)IsWindowDesktopComposed((__int64)v15) )
    {
      DwmUpdateCloseButton(v15, 1);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
  }
  if ( (a3 & 3) != v11 )
  {
    v17 = v23;
    if ( !v23 )
    {
      if ( !*(_QWORD *)v22[0] )
      {
        goto LABEL_12;
      }
      v17 = *(_QWORD *)v22[0];
    }
    v18 = MNGetPopupFromMenu(v17, 0LL);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v19, v18);
    if ( *v19 )
    {
      xxxMNUpdateShownMenu((__int64 *)&v19, 0LL, 1);
    }
  }
LABEL_12:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v19, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v22, v13);
  return v11;
}
