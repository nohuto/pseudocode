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
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int MenuInheritedContextHelpId; // eax
  __int64 v10; // rdx
  int v11; // r8d
  __int64 ValidItem; // r8
  int v13; // esi
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r9d
  int v18; // r8d
  unsigned int v19; // r15d
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // rcx
  struct tagTHREADINFO *v24; // rax
  __int64 *v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  _QWORD *v30; // r15
  __int64 v31; // rax
  __int64 v32; // r13
  int v33; // r14d
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  _DWORD *v41; // rdx
  __int64 v42; // rdx
  _QWORD *v43; // r8
  int v44; // ecx
  __int64 v46[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v47[2]; // [rsp+60h] [rbp-59h] BYREF
  int v48; // [rsp+70h] [rbp-49h]
  ULONG_PTR v49[3]; // [rsp+78h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-29h] BYREF
  ULONG_PTR v51[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-9h]
  __int128 v53; // [rsp+B8h] [rbp-1h]
  ULONG_PTR v54[9]; // [rsp+C8h] [rbp+Fh] BYREF
  BOOL v55; // [rsp+130h] [rbp+77h]
  int v56; // [rsp+138h] [rbp+7Fh]
  struct tagTHREADINFO *v57; // [rsp+138h] [rbp+7Fh]

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v47, 0LL);
  v6 = *(_DWORD *)(a2 + 8);
  if ( (v6 & 8) != 0 )
  {
    if ( a3 != 112 )
    {
      if ( (v6 & 0x80u) != 0 && a3 == 27 )
      {
        *(_DWORD *)(a2 + 8) = v6 | 0x2000;
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
    }
    goto LABEL_18;
  }
  switch ( a3 )
  {
    case 0xDu:
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v43 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL) + 96LL * *(unsigned int *)(**a1 + 80));
        v44 = *(_DWORD *)(*v43 + 4LL) & 3;
        if ( v43[2] )
        {
          if ( !v44 )
          {
            goto LABEL_22;
          }
        }
        else if ( !v44 )
        {
          xxxMNDismissWithNotify(a2, (__int64)a1, (__int64)v43, *(_DWORD *)(**a1 + 80), 0LL);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
      }
      goto LABEL_108;
    case 0x12u:
LABEL_15:
      if ( (v6 & 0x100) == 0 )
      {
        xxxMNCancel(a2, 0, 0, 0LL);
        if ( a3 == 18 )
        {
          *(_DWORD *)(a2 + 8) &= ~0x20u;
        }
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
    case 0x1Bu:
      if ( (*(_DWORD *)**a1 & 1) == 0
        && **a1 != *(_QWORD *)(**a1 + 64)
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 64) + 8LL) + 40LL) + 31LL) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(v46, *(_QWORD *)(**a1 + 64));
          **(_DWORD **)v46[0] &= ~0x400u;
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          else
          {
            xxxMNCloseHierarchy(*(_QWORD *)v46[0], a2);
          }
LABEL_103:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v51, *(_QWORD *)(**a1 + 32));
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 32), 0x1E4u, 0, 0, 0LL, 1, 1);
        v22 = (__int64 *)v51;
        goto LABEL_60;
      }
LABEL_108:
      xxxMNCancel(a2, 0, 0, 0LL);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
  }
  if ( a3 != 37 )
  {
    if ( a3 == 38 )
    {
LABEL_21:
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
LABEL_22:
        xxxMNOpenHierarchy(a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
      }
      v11 = -1;
      if ( a3 != 38 )
      {
        v11 = 1;
      }
      ValidItem = (unsigned int)MNFindNextValidItem(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v11, 0);
LABEL_58:
      xxxMNSelectItem(a1, a2, ValidItem);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
    }
    if ( a3 != 39 )
    {
      if ( a3 != 40 )
      {
        if ( a3 == 112 )
        {
LABEL_18:
          v7 = MNGetpItem((__int64)a1, *(_DWORD *)(**a1 + 80));
          v8 = v7;
          if ( *(_QWORD *)(**a1 + 8) && v7 )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
              BugCheckParameter3,
              *(_QWORD *)(**a1 + 8));
            MenuInheritedContextHelpId = GetMenuInheritedContextHelpId(a1);
            xxxSendHelpMessage(
              *(struct tagWND **)(**a1 + 8),
              2LL,
              *(_DWORD *)(*(_QWORD *)v8 + 8LL),
              **(_QWORD **)(**a1 + 40),
              MenuInheritedContextHelpId);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
          }
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
        if ( a3 != 121 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
        goto LABEL_15;
      }
      goto LABEL_21;
    }
  }
  v13 = 1;
  v14 = 39;
  v15 = **a1;
  v48 = (*(_DWORD *)v15 >> 22) & 1;
  v56 = (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 40LL) + 26LL) >> 6) & 1;
  if ( v56 != v48 )
  {
    v16 = 39;
    if ( a3 != 37 )
    {
      v16 = 37;
    }
    a3 = v16;
  }
  if ( (*(_DWORD *)**a1 & 1) != 0
    || a3 != 39
    || *(_QWORD *)(**a1 + 24)
    || xxxMNOpenHierarchy(a1, a2) != -1 && (*(_DWORD *)**a1 & 0x20) == 0 )
  {
    if ( *(_QWORD *)(**a1 + 24) )
    {
      v55 = 1;
      if ( a3 == 37 && (*(_DWORD *)**a1 & 1) == 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
      }
    }
    else
    {
      v55 = (*(_DWORD *)**a1 & 0x400) != 0;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v47, **a1);
    if ( (*(_DWORD *)**a1 & 2) == 0 || (v17 = 1, **a1 != *(_QWORD *)(**a1 + 64)) )
    {
      v17 = 0;
    }
    v18 = -1;
    if ( a3 != 37 )
    {
      v18 = 1;
    }
    v19 = MNFindItemInColumn(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v18, v17);
    if ( v19 != -1 )
    {
LABEL_55:
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        if ( v19 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
        ValidItem = v19;
        goto LABEL_58;
      }
      if ( v19 == -1 )
      {
        if ( *(_QWORD *)(**a1 + 8) )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL);
          if ( (*(_BYTE *)(v23 + 30) & 8) != 0 )
          {
            v24 = PtiCurrent(v23, 0xFFFFFFFFLL);
            v25 = *a1;
            v53 = 0LL;
            v57 = v24;
            v26 = (*(_DWORD *)*v25 & 4) != 0 ? (_QWORD *)GetSubMenu(*(_QWORD *)(**a1 + 40)) : *(_QWORD **)(**a1 + 40);
            v52 = v26 ? *v26 : 0LL;
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v49, *(_QWORD *)(**a1 + 8));
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x213u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v49, v27);
            LOBYTE(v28) = 1;
            v30 = (_QWORD *)HMValidateHandleNoSecure(*((__int64 *)&v53 + 1), v28);
            if ( v30 )
            {
              if ( (struct tagTHREADINFO *)v30[2] == v57 )
              {
                LOBYTE(v29) = 2;
                v31 = HMValidateHandleNoRip(v53, v29);
                v32 = v31;
                if ( v31 )
                {
                  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v51, v31);
                  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v54, (__int64)v30);
                  v33 = v55;
                  if ( (*(_BYTE *)(v30[5] + 31LL) & 0x20) != 0 )
                  {
                    v33 = 1;
                  }
                  xxxMNSelectItem(a1, a2, 0xFFFFFFFFLL);
                  *(_DWORD *)(a2 + 8) |= 2u;
                  UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48));
                  *(_DWORD *)**a1 &= ~0x80u;
                  v34 = v30[20];
                  if ( v34 && GetSubMenu(v34) == v32 )
                  {
                    v32 = v30[20];
                  }
                  UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40));
                  v35 = *a1;
                  v46[1] = (__int64)v30;
                  v46[0] = *v35 + 8;
                  HMAssignmentLock((__int64)v46, 0LL);
                  v36 = *a1;
                  BugCheckParameter3[1] = (ULONG_PTR)v30;
                  BugCheckParameter3[0] = *v36 + 16;
                  HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v49, v32);
                  LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40), (__int64)v49);
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v49, v37);
                  if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
                  {
                    *(_DWORD *)(*((_QWORD *)v57 + 59) + 500LL) &= ~0x100000u;
                    xxxMNSetCapture((__int64)a1, a2);
                  }
                  if ( (*(_BYTE *)(v30[5] + 31LL) & 0x40) == 0 && *(_QWORD *)(**a1 + 40) )
                  {
                    v38 = v30[21];
                    if ( v38 == *(_QWORD *)(**a1 + 40) )
                    {
                      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v49, v30[20]);
                      LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)v49);
                      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v49, v39);
                      *(_DWORD *)(a2 + 8) &= ~2u;
                    }
                    else
                    {
                      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v49, v38);
                      LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)v49);
                      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v49, v40);
                    }
                  }
                  v19 = 0;
                  v41 = (_DWORD *)**a1;
                  *v41 ^= ((unsigned __int8)*v41 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8))) & 4;
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v54, (__int64)v41);
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v51, v42);
LABEL_91:
                  if ( *(_QWORD *)(*(_QWORD *)v47[0] + 24LL) )
                  {
                    xxxMNCloseHierarchy(*(_QWORD *)v47[0], a2);
                  }
                  xxxMNSelectItem(a1, a2, v19);
                  if ( v33 )
                  {
                    goto LABEL_22;
                  }
                  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
                }
              }
            }
          }
        }
        if ( !(unsigned int)xxxMNSwitchToAlternateMenu((__int64 *)a1, a2) )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
        if ( a3 != 39 )
        {
          v13 = -1;
        }
        v19 = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), -1, v13, 0);
        if ( v19 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
        }
      }
      v33 = v55;
      goto LABEL_91;
    }
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      if ( v56 != v48 )
      {
        if ( a3 != 37 )
        {
          v14 = 37;
        }
        a3 = v14;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v46, *(_QWORD *)(**a1 + 64));
      xxxMNKeyDown(v46, a2, a3);
      goto LABEL_103;
    }
    v20 = *a1;
    if ( **a1 == *(_QWORD *)(**a1 + 64) )
    {
      if ( (*(_DWORD *)*v20 & 1) == 0 )
      {
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
      }
      goto LABEL_55;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *(_QWORD *)(*v20 + 32));
    xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 32), 0x100u, 0, 0, 0LL, 1, 1);
    v22 = (__int64 *)BugCheckParameter3;
LABEL_60:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v22, v21);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v47);
}
