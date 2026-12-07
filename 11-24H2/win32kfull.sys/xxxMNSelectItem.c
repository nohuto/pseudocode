/*
 * XREFs of xxxMNSelectItem
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 *     xxxMNSwitchToAlternateMenu
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     FindTimer
 *     MNAnimate
 *     MNSetTimerToCloseHierarchy
 *     safe_cast_fnid_to_PMENUWND
 *     xxxMNCloseHierarchy
 *     xxxMNInvertItem
 *     xxxSendMenuSelect
 *     xxxWindowEvent
 */

struct tagITEM *__fastcall xxxMNSelectItem(__int64 **a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  struct tagITEM *v7; // rbx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // r12
  __int64 v20; // rdx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  _QWORD *v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  HDC *v40[2]; // [rsp+38h] [rbp-99h] BYREF
  __int64 v41[2]; // [rsp+48h] [rbp-89h] BYREF
  __int64 *v42[2]; // [rsp+58h] [rbp-79h] BYREF
  __int64 v43; // [rsp+68h] [rbp-69h]
  __int64 *v44[2]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v45; // [rsp+80h] [rbp-51h]
  _QWORD v46[2]; // [rsp+88h] [rbp-49h] BYREF
  ULONG_PTR v47[2]; // [rsp+98h] [rbp-39h] BYREF
  ULONG_PTR v48[2]; // [rsp+A8h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-19h] BYREF
  ULONG_PTR v50[2]; // [rsp+C8h] [rbp-9h] BYREF
  ULONG_PTR v51[2]; // [rsp+D8h] [rbp+7h] BYREF
  ULONG_PTR v52[2]; // [rsp+E8h] [rbp+17h] BYREF
  ULONG_PTR v53[2]; // [rsp+F8h] [rbp+27h] BYREF

  v4 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v44, a2);
  if ( *(_DWORD *)(**a1 + 80) == (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != -1 && (unsigned int)v4 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
    {
      v6 = *(_QWORD *)(**a1 + 40);
      v7 = (struct tagITEM *)(*(_QWORD *)(v6 + 88) + 96 * v4);
      goto LABEL_8;
    }
LABEL_7:
    v7 = 0LL;
    goto LABEL_8;
  }
  v12 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 && !v12 )
  {
    goto LABEL_7;
  }
  MNAnimate(a2, 0);
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
    *(_DWORD *)**a1 &= ~0x2000u;
  }
  v13 = *(_QWORD *)(**a1 + 40);
  v45 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v44, v13);
  v16 = v45;
  if ( !v45 )
  {
    v16 = *v44[0];
  }
  v17 = PtiCurrent(v15, v14);
  Win32HM_LockIntoThread<1>((__int64)v17, v16, (__int64 *)v48);
  v18 = **a1;
  v19 = *(_QWORD **)(v18 + 8);
  v21 = PtiCurrent(v18, v20);
  Win32HM_LockIntoThread<1>((__int64)v21, (__int64)v19, (__int64 *)v47);
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 )
  {
    v26 = *(_QWORD *)(v12 + 8);
    if ( v26 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v40, v26);
      FindTimer(*((_QWORD *)*v40[0] + 2), 0xFFFFLL, 0, 1, 0LL);
      **(_DWORD **)v40[0] &= ~0x4000u;
      if ( (**(_DWORD **)v40[0] & 0x2000) != 0 )
      {
        FindTimer(*((_QWORD *)*v40[0] + 2), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v40[0] &= ~0x2000u;
      }
      if ( *((_DWORD *)*v40[0] + 20) != *((_DWORD *)*v40[0] + 21) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, *((_QWORD *)*v40[0] + 5));
        v27 = v43;
        v28 = (_QWORD *)*((_QWORD *)*v40[0] + 1);
        if ( !v43 )
        {
          v27 = *v42[0];
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v50, v27);
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v28);
        if ( *((_DWORD *)*v40[0] + 20) != -1 )
        {
          xxxMNInvertItem(v40, v42, *((_DWORD *)*v40[0] + 20), v28, 0);
        }
        *((_DWORD *)*v40[0] + 20) = *((_DWORD *)*v40[0] + 21);
        xxxMNInvertItem(v40, v42, *((_DWORD *)*v40[0] + 21), v28, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v50, v30);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v31);
      }
      *(_DWORD *)**a1 &= ~0x1000u;
      v32 = **a1;
      v46[1] = *(_QWORD *)(v32 + 16);
      v46[0] = *(_QWORD *)(v32 + 64) + 56LL;
      HMAssignmentLock((__int64)v46, 0LL);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v40);
    }
  }
  v22 = **a1;
  if ( *(int *)(v22 + 80) >= 0 )
  {
    if ( *(_QWORD *)(v22 + 24) )
    {
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
      }
      else
      {
        MNSetTimerToCloseHierarchy((__int64)a1);
      }
    }
    goto LABEL_17;
  }
  if ( (unsigned int)(*(_DWORD *)(v22 + 80) + 4) <= 1 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), *(unsigned int *)(**a1 + 80), 0, 1, 0LL);
LABEL_17:
    xxxMNInvertItem((HDC **)a1, v44, *(_DWORD *)(**a1 + 80), v19, 0);
  }
  *(_DWORD *)(**a1 + 80) = v4;
  if ( (_DWORD)v4 == -1 )
  {
    if ( *(_QWORD *)(**a1 + 8) == *(_QWORD *)(**a1 + 16) )
    {
      v8 = (*(_DWORD *)**a1 >> 1) | 0xFFFFFFFD;
    }
    else
    {
      v8 = -4;
    }
    xxxWindowEvent(0x8005u, *(struct tagWND **)(**a1 + 16), v8, 0, 0);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v47, v9);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v48, v10);
    if ( !*(_QWORD *)(**a1 + 32) )
    {
      goto LABEL_7;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v41, 0LL);
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      v33 = *(_QWORD *)(**a1 + 64);
    }
    else
    {
      v34 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
      if ( !v34 || (v33 = *(_QWORD *)(v34 + 8)) == 0 )
      {
LABEL_49:
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v41);
        goto LABEL_7;
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v41, v33);
    if ( *(_QWORD *)v41[0] && *(_QWORD *)(*(_QWORD *)v41[0] + 8LL) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v53, *(_QWORD *)(*(_QWORD *)v41[0] + 8LL));
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v52, *(_QWORD *)(*(_QWORD *)v41[0] + 16LL));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v51, *(_QWORD *)(*(_QWORD *)v41[0] + 40LL));
      v35 = *(_DWORD *)(*(_QWORD *)v41[0] + 80LL);
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, *(_QWORD *)(*(_QWORD *)v41[0] + 40LL));
      xxxSendMenuSelect(
        *(struct tagWND **)(*(_QWORD *)v41[0] + 8LL),
        *(struct tagWND **)(*(_QWORD *)v41[0] + 16LL),
        v42,
        v35,
        a2);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v36);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v51, v37);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v52, v38);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v53, v39);
    }
    goto LABEL_49;
  }
  v23 = *(_DWORD *)(a2 + 8) & 0xFFFFAFFF;
  *(_DWORD *)(a2 + 8) = v23;
  if ( (v23 & 8) != 0 )
  {
    xxxMNDoScroll((HDC **)a1, v4, 1);
  }
  v7 = xxxMNInvertItem((HDC **)a1, v44, v4, v19, 1);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v47, v24);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v48, v25);
LABEL_8:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v44, v6);
  return v7;
}
