/*
 * XREFs of xxxMNUpdateDraggingInfo
 * Callers:
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     IsMFMWFPWindow
 *     LockMFMWFPWindow
 *     MNGetpItem
 *     MNGetpItemFromIndex
 *     safe_cast_fnid_to_PMENUWND
 *     xxxMNSetGapState
 */

__int64 __fastcall xxxMNUpdateDraggingInfo(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // r14
  struct tagWND *v7; // r12
  unsigned int v8; // r13d
  int v9; // ebp
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // r15d
  _QWORD *v18; // rax
  int v19; // r15d
  int v20; // ebx
  __int64 v21; // rcx
  int v22; // ebx
  int v23; // edi
  unsigned int v24; // eax
  _BOOL8 v25; // rax
  bool v26; // zf
  __int64 v28[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (__int64 *)(a1 + 80);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *(_QWORD *)(a1 + 80));
  v7 = (struct tagWND *)*v3;
  v8 = *(_DWORD *)(a1 + 88);
  v9 = *(_DWORD *)(a1 + 92) & 3;
  LockMFMWFPWindow(v3, a2);
  v10 = *v3;
  *(_DWORD *)(a1 + 88) = a3;
  LOBYTE(v11) = IsMFMWFPWindow(v10);
  if ( !v11 || (v14 = safe_cast_fnid_to_PMENUWND(v13)) == 0 || (v12 = *(_QWORD *)(v14 + 8)) == 0 )
  {
    *v3 = 0LL;
    *(_DWORD *)(a1 + 88) = -1;
    return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v28, v12);
  v15 = MNGetpItem((__int64)v28, *(_DWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 92) = 0;
  v16 = v15;
  if ( v15 )
  {
    v17 = *(_DWORD *)(a1 + 16) - *(_DWORD *)(*(_QWORD *)(*v3 + 40) + 108LL);
    v18 = (_QWORD *)MNGetpItemFromIndex(
                      *(_QWORD *)(*(_QWORD *)v28[0] + 40LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v28[0] + 40LL) + 116LL));
    v19 = *(_DWORD *)(*v18 + 68LL) + v17;
    v20 = *(_DWORD *)(*(_QWORD *)v16 + 68LL);
    v21 = (unsigned int)(v20 + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(*v18) + 21056) + 2172LL));
    if ( v19 > (int)v21 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)v16 + 68LL);
      v23 = *(_DWORD *)(*(_QWORD *)v16 + 76LL);
      if ( v19 >= v22 + v23 - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21) + 21056) + 2172LL) )
      {
        *(_DWORD *)(a1 + 92) = 2;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 92) = 1;
    }
  }
  if ( v7 != (struct tagWND *)*v3 )
  {
    goto LABEL_21;
  }
  v24 = *(_DWORD *)(a1 + 88) - v8;
  if ( v24 != -1 )
  {
    if ( !v24 )
    {
      v25 = v9 != *(_DWORD *)(a1 + 92);
LABEL_17:
      v26 = !v25;
      goto LABEL_20;
    }
    if ( v24 == 1 )
    {
      if ( *(_DWORD *)(a1 + 92) == 1 && v9 == 2 )
      {
        goto LABEL_22;
      }
      LODWORD(v25) = 1;
      goto LABEL_17;
    }
LABEL_21:
    *(_DWORD *)(a1 + 92) |= 4u;
    xxxMNSetGapState(v7, v8, v9, 0);
    xxxMNSetGapState((struct tagWND *)*v3, *(_DWORD *)(a1 + 88), *(_DWORD *)(a1 + 92), 1);
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a1 + 92) != 2 )
  {
    goto LABEL_21;
  }
  v26 = v9 == 1;
LABEL_20:
  if ( !v26 )
  {
    goto LABEL_21;
  }
LABEL_22:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v28);
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
}
