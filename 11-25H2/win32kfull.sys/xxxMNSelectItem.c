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
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  _QWORD *v14; // r12
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  HDC *v33[2]; // [rsp+38h] [rbp-99h] BYREF
  __int64 v34[2]; // [rsp+48h] [rbp-89h] BYREF
  __int64 *v35[2]; // [rsp+58h] [rbp-79h] BYREF
  __int64 v36; // [rsp+68h] [rbp-69h]
  __int64 *v37[2]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v38; // [rsp+80h] [rbp-51h]
  _QWORD v39[2]; // [rsp+88h] [rbp-49h] BYREF
  ULONG_PTR v40[2]; // [rsp+98h] [rbp-39h] BYREF
  ULONG_PTR v41[2]; // [rsp+A8h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-19h] BYREF
  ULONG_PTR v43[2]; // [rsp+C8h] [rbp-9h] BYREF
  ULONG_PTR v44[2]; // [rsp+D8h] [rbp+7h] BYREF
  ULONG_PTR v45[2]; // [rsp+E8h] [rbp+17h] BYREF
  ULONG_PTR v46[2]; // [rsp+F8h] [rbp+27h] BYREF

  v4 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v37, a2);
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
  v10 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 && !v10 )
  {
    goto LABEL_7;
  }
  MNAnimate(a2, 0LL);
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
    *(_DWORD *)**a1 &= ~0x2000u;
  }
  v11 = *(_QWORD *)(**a1 + 40);
  v38 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v37, v11);
  v12 = v38;
  if ( !v38 )
  {
    v12 = *v37[0];
  }
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)v41);
  v14 = *(_QWORD **)(**a1 + 8);
  v15 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v15, (__int64)v14, (__int64 *)v40);
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 )
  {
    v18 = *(_QWORD *)(v10 + 8);
    if ( v18 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v33, v18);
      FindTimer(*((_QWORD *)*v33[0] + 2), 0xFFFFLL, 0, 1, 0LL);
      **(_DWORD **)v33[0] &= ~0x4000u;
      if ( (**(_DWORD **)v33[0] & 0x2000) != 0 )
      {
        FindTimer(*((_QWORD *)*v33[0] + 2), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v33[0] &= ~0x2000u;
      }
      if ( *((_DWORD *)*v33[0] + 20) != *((_DWORD *)*v33[0] + 21) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v35, *((_QWORD *)*v33[0] + 5));
        v19 = v36;
        v20 = (_QWORD *)*((_QWORD *)*v33[0] + 1);
        if ( !v36 )
        {
          v19 = *v35[0];
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v43, v19);
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v20);
        if ( *((_DWORD *)*v33[0] + 20) != -1 )
        {
          xxxMNInvertItem(v33, v35, *((_DWORD *)*v33[0] + 20), v20, 0);
        }
        *((_DWORD *)*v33[0] + 20) = *((_DWORD *)*v33[0] + 21);
        xxxMNInvertItem(v33, v35, *((_DWORD *)*v33[0] + 21), v20, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v43, v22);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v35, v23);
      }
      *(_DWORD *)**a1 &= ~0x1000u;
      v24 = **a1;
      v39[1] = *(_QWORD *)(v24 + 16);
      v39[0] = *(_QWORD *)(v24 + 64) + 56LL;
      HMAssignmentLock((__int64)v39, 0LL);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v33, v25);
    }
  }
  v16 = **a1;
  if ( *(int *)(v16 + 80) >= 0 )
  {
    if ( *(_QWORD *)(v16 + 24) )
    {
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
      }
      else
      {
        MNSetTimerToCloseHierarchy((_DWORD ***)a1);
      }
    }
    goto LABEL_17;
  }
  if ( (unsigned int)(*(_DWORD *)(v16 + 80) + 4) <= 1 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), *(unsigned int *)(**a1 + 80), 0, 1, 0LL);
LABEL_17:
    xxxMNInvertItem((HDC **)a1, v37, *(_DWORD *)(**a1 + 80), v14, 0);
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
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v40);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v41);
    if ( !*(_QWORD *)(**a1 + 32) )
    {
      goto LABEL_7;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v34, 0LL);
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      v26 = *(_QWORD *)(**a1 + 64);
    }
    else
    {
      v27 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
      if ( !v27 || (v26 = *(_QWORD *)(v27 + 8)) == 0 )
      {
LABEL_49:
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v34, v26);
        goto LABEL_7;
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v34, v26);
    if ( *(_QWORD *)v34[0] && *(_QWORD *)(*(_QWORD *)v34[0] + 8LL) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v46, *(_QWORD *)(*(_QWORD *)v34[0] + 8LL));
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v45, *(_QWORD *)(*(_QWORD *)v34[0] + 16LL));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v44, *(_QWORD *)(*(_QWORD *)v34[0] + 40LL));
      v28 = *(_DWORD *)(*(_QWORD *)v34[0] + 80LL);
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v35, *(_QWORD *)(*(_QWORD *)v34[0] + 40LL));
      xxxSendMenuSelect(
        *(struct tagWND **)(*(_QWORD *)v34[0] + 8LL),
        *(struct tagWND **)(*(_QWORD *)v34[0] + 16LL),
        v35,
        v28,
        a2);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v35, v29);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v44, v30);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v45, v31);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v46, v32);
    }
    goto LABEL_49;
  }
  v17 = *(_DWORD *)(a2 + 8) & 0xFFFFAFFF;
  *(_DWORD *)(a2 + 8) = v17;
  if ( (v17 & 8) != 0 )
  {
    xxxMNDoScroll((HDC **)a1, v4, 1);
  }
  v7 = xxxMNInvertItem((HDC **)a1, v37, v4, v14, 1);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v40);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v41);
LABEL_8:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v37, v6);
  return v7;
}
