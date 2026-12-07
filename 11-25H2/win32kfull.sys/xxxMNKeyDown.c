/*
 * XREFs of xxxMNKeyDown
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNKeyDown
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     _GetSubMenu
 *     HMValidateHandleNoRip
 *     HMValidateHandleNoSecure
 *     LockPopupMenu
 *     MNFindItemInColumn
 *     MNFindNextValidItem
 *     MNGetpItem
 *     UnlockPopupMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendHelpMessage
 *     xxxSendTransformableMessageTimeout
 */

_QWORD *__fastcall xxxMNKeyDown(__int64 **a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // r8
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int MenuInheritedContextHelpId; // eax
  __int64 v12; // rdx
  int v13; // r8d
  int ValidItem; // r8d
  int v15; // esi
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r9d
  int v20; // r8d
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // rcx
  struct tagTHREADINFO *v27; // rax
  __int64 *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // r15
  __int64 v32; // rax
  __int64 v33; // r13
  int v34; // r14d
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  _DWORD *v42; // rdx
  __int64 v43; // rdx
  int v44; // eax
  int v45; // ecx
  __int64 v47[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v48[2]; // [rsp+60h] [rbp-59h] BYREF
  int v49; // [rsp+70h] [rbp-49h]
  ULONG_PTR v50[3]; // [rsp+78h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-29h] BYREF
  ULONG_PTR v52[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-9h]
  __int128 v54; // [rsp+B8h] [rbp-1h]
  ULONG_PTR v55[9]; // [rsp+C8h] [rbp+Fh] BYREF
  BOOL v56; // [rsp+130h] [rbp+77h]
  int v57; // [rsp+138h] [rbp+7Fh]
  struct tagTHREADINFO *v58; // [rsp+138h] [rbp+7Fh]

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v48, 0LL);
  v8 = *(_DWORD *)(a2 + 8);
  if ( (v8 & 8) != 0 )
  {
    if ( a3 != 112 )
    {
      if ( (v8 & 0x80u) != 0 && a3 == 27 )
      {
        *(_DWORD *)(a2 + 8) = v8 | 0x2000;
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
    }
    goto LABEL_18;
  }
  switch ( a3 )
  {
    case 0xDu:
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v7 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL) + 96LL * *(unsigned int *)(**a1 + 80));
        v45 = *(_DWORD *)(*v7 + 4LL) & 3;
        if ( v7[2] )
        {
          if ( !v45 )
          {
            goto LABEL_22;
          }
        }
        else if ( !v45 )
        {
          xxxMNDismissWithNotify(a2, (__int64)a1, (__int64)v7, *(_DWORD *)(**a1 + 80), 0LL);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
      }
      goto LABEL_109;
    case 0x12u:
LABEL_15:
      if ( (v8 & 0x100) == 0 )
      {
        xxxMNCancel(a2, 0, 0, 0LL);
        if ( a3 == 18 )
        {
          *(_DWORD *)(a2 + 8) &= ~0x20u;
        }
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
    case 0x1Bu:
      if ( (*(_DWORD *)**a1 & 1) == 0
        && **a1 != *(_QWORD *)(**a1 + 64)
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 64) + 8LL) + 40LL) + 31LL) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(v47, *(_QWORD *)(**a1 + 64));
          **(_DWORD **)v47[0] &= ~0x400u;
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          else
          {
            xxxMNCloseHierarchy(*(_QWORD *)v47[0], a2);
          }
LABEL_104:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47, v23);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v52, *(_QWORD *)(**a1 + 32));
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 32), 0x1E4u, 0, 0, 0LL, 1, 1);
        v26 = (__int64 *)v52;
        goto LABEL_61;
      }
LABEL_109:
      xxxMNCancel(a2, 0, 0, 0LL);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
  }
  if ( a3 != 37 )
  {
    if ( a3 == 38 )
    {
LABEL_21:
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
LABEL_22:
        xxxMNOpenHierarchy(a1, a2, v7);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
      }
      v13 = -1;
      if ( a3 != 38 )
      {
        v13 = 1;
      }
      ValidItem = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v13, 0);
LABEL_59:
      xxxMNSelectItem(a1, a2, ValidItem);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
    }
    if ( a3 != 39 )
    {
      if ( a3 != 40 )
      {
        if ( a3 == 112 )
        {
LABEL_18:
          v9 = MNGetpItem((__int64)a1, *(_DWORD *)(**a1 + 80));
          v10 = v9;
          v6 = **a1;
          if ( *(_QWORD *)(v6 + 8) && v9 )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
              BugCheckParameter3,
              *(_QWORD *)(**a1 + 8));
            MenuInheritedContextHelpId = GetMenuInheritedContextHelpId(a1);
            xxxSendHelpMessage(
              *(_QWORD *)(**a1 + 8),
              2,
              *(_DWORD *)(*(_QWORD *)v10 + 8LL),
              **(_QWORD **)(**a1 + 40),
              MenuInheritedContextHelpId);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
          }
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
        if ( a3 != 121 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
        goto LABEL_15;
      }
      goto LABEL_21;
    }
  }
  v15 = 1;
  v16 = 39;
  v17 = **a1;
  v49 = (*(_DWORD *)v17 >> 22) & 1;
  v57 = (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 40LL) + 26LL) >> 6) & 1;
  if ( v57 != v49 )
  {
    v18 = 39;
    if ( a3 != 37 )
    {
      v18 = 37;
    }
    a3 = v18;
  }
  if ( (*(_DWORD *)**a1 & 1) != 0
    || a3 != 39
    || *(_QWORD *)(**a1 + 24)
    || xxxMNOpenHierarchy(a1, a2, 37LL) != -1 && (*(_DWORD *)**a1 & 0x20) == 0 )
  {
    if ( *(_QWORD *)(**a1 + 24) )
    {
      v56 = 1;
      if ( a3 == 37 && (*(_DWORD *)**a1 & 1) == 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
      }
    }
    else
    {
      v56 = (*(_DWORD *)**a1 & 0x400) != 0;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v48, **a1);
    if ( (*(_DWORD *)**a1 & 2) == 0 || (v19 = 1, **a1 != *(_QWORD *)(**a1 + 64)) )
    {
      v19 = 0;
    }
    v20 = -1;
    if ( a3 != 37 )
    {
      v20 = 1;
    }
    v21 = MNFindItemInColumn(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v20, v19);
    v6 = 0xFFFFFFFFLL;
    v22 = v21;
    if ( v21 != -1 )
    {
LABEL_56:
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        if ( v22 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
        ValidItem = v22;
        goto LABEL_59;
      }
      if ( v22 == -1 )
      {
        if ( *(_QWORD *)(**a1 + 8) && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 30LL) & 8) != 0 )
        {
          v27 = PtiCurrent();
          v28 = *a1;
          v54 = 0LL;
          v58 = v27;
          v29 = (*(_DWORD *)*v28 & 4) != 0 ? (_QWORD *)GetSubMenu(*(_QWORD *)(**a1 + 40)) : *(_QWORD **)(**a1 + 40);
          v53 = v29 ? *v29 : 0LL;
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v50, *(_QWORD *)(**a1 + 8));
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x213u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v50, v30);
          v31 = (_QWORD *)HMValidateHandleNoSecure(SDWORD2(v54), 1);
          if ( v31 )
          {
            if ( (struct tagTHREADINFO *)v31[2] == v58 )
            {
              v32 = HMValidateHandleNoRip(v54, 2);
              v33 = v32;
              if ( v32 )
              {
                Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v52, v32);
                Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v55, (__int64)v31);
                v34 = v56;
                if ( (*(_BYTE *)(v31[5] + 31LL) & 0x20) != 0 )
                {
                  v34 = 1;
                }
                xxxMNSelectItem(a1, a2, -1);
                *(_DWORD *)(a2 + 8) |= 2u;
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48));
                *(_DWORD *)**a1 &= ~0x80u;
                v35 = v31[20];
                if ( v35 && GetSubMenu(v35) == v33 )
                {
                  v33 = v31[20];
                }
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40));
                v36 = *a1;
                v47[1] = (__int64)v31;
                v47[0] = *v36 + 8;
                HMAssignmentLock((__int64)v47, 0LL);
                v37 = *a1;
                BugCheckParameter3[1] = (ULONG_PTR)v31;
                BugCheckParameter3[0] = *v37 + 16;
                HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
                SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v50, v33);
                LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40), (__int64)v50);
                SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v50, v38);
                if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
                {
                  *(_DWORD *)(*((_QWORD *)v58 + 59) + 500LL) &= ~0x100000u;
                  xxxMNSetCapture((__int64)a1, a2);
                }
                if ( (*(_BYTE *)(v31[5] + 31LL) & 0x40) == 0 && *(_QWORD *)(**a1 + 40) )
                {
                  v39 = v31[21];
                  if ( v39 == *(_QWORD *)(**a1 + 40) )
                  {
                    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v50, v31[20]);
                    LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)v50);
                    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v50, v40);
                    *(_DWORD *)(a2 + 8) &= ~2u;
                  }
                  else
                  {
                    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v50, v39);
                    LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)v50);
                    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v50, v41);
                  }
                }
                v22 = 0;
                v42 = (_DWORD *)**a1;
                *v42 ^= ((unsigned __int8)*v42 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8))) & 4;
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v55, (__int64)v42);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v52, v43);
LABEL_92:
                if ( *(_QWORD *)(*(_QWORD *)v48[0] + 24LL) )
                {
                  xxxMNCloseHierarchy(*(_QWORD *)v48[0], a2);
                }
                xxxMNSelectItem(a1, a2, v22);
                if ( v34 )
                {
                  goto LABEL_22;
                }
                return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
              }
            }
          }
        }
        if ( !(unsigned int)xxxMNSwitchToAlternateMenu(a1, a2) )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
        if ( a3 != 39 )
        {
          v15 = -1;
        }
        v44 = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), -1, v15, 0);
        v6 = 0xFFFFFFFFLL;
        v22 = v44;
        if ( v44 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
        }
      }
      v34 = v56;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      if ( v57 != v49 )
      {
        if ( a3 != 37 )
        {
          v16 = 37;
        }
        a3 = v16;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v47, *(_QWORD *)(**a1 + 64));
      xxxMNKeyDown(v47, a2, a3);
      goto LABEL_104;
    }
    v6 = **a1;
    v24 = *a1;
    if ( v6 == *(_QWORD *)(v6 + 64) )
    {
      if ( (*(_DWORD *)*v24 & 1) == 0 )
      {
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
      }
      v6 = 0xFFFFFFFFLL;
      goto LABEL_56;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *(_QWORD *)(*v24 + 32));
    xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 32), 0x100u, 0, 0, 0LL, 1, 1);
    v26 = (__int64 *)BugCheckParameter3;
LABEL_61:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v26, v25);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v48, v6);
}
