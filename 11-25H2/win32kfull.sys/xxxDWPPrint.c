/*
 * XREFs of ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     _GetDesktopWindow
 *     _IsWindowVisible
 *     BuildHwndList
 *     FreeHwndList
 *     GreGetLayout
 *     GreSaveDC
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     xxxDrawWindowFrame
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxDWPPrint(struct tagWND *a1, Gre::Base *a2, __int64 a3)
{
  char v3; // si
  struct tagWND *v5; // rbx
  int v6; // r13d
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r12d
  _DWORD *v11; // r9
  __int64 v12; // rcx
  struct tagBWL *v14; // rax
  __int64 v15; // rdx
  struct tagBWL *v16; // r15
  _QWORD *i; // r12
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  unsigned int v21; // r13d
  __int64 v22; // rdx
  struct tagBWL *v23; // rcx
  __int64 DesktopWindow; // rax
  struct tagBWL *v25; // rax
  __int64 v26; // rdx
  struct tagBWL *v27; // rbx
  struct tagWND *v28; // r12
  _QWORD *j; // r14
  __int64 v30; // rax
  struct tagWND *v31; // rsi
  unsigned int v32; // r15d
  __int64 v33; // rdx
  int v34; // r14d
  unsigned int v35; // r12d
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // r14d
  unsigned int v39; // r13d
  __int64 v40; // [rsp+20h] [rbp-40h]
  __int64 v41; // [rsp+20h] [rbp-40h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+40h] BYREF
  struct tagWND *v44; // [rsp+B0h] [rbp+50h]
  __int64 v45; // [rsp+B8h] [rbp+58h]

  v44 = a1;
  v43 = 0LL;
  v3 = a3;
  v45 = a3;
  v5 = a1;
  if ( (a3 & 1) != 0 && !(unsigned int)IsWindowVisible((__int64)a1) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) == 0 || (v6 = 1, (GreGetLayout(a2) & 1) != 0) )
  {
    v6 = 0;
  }
  if ( (v3 & 2) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 0x10) != 0 )
    {
      v7 = 0;
    }
    else
    {
      v7 = 1;
      SetVisible((__int64)v5, 5u);
    }
    SetOrClrWF(1, v5, 0x180u, 1);
    if ( v6 )
    {
      v34 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL);
      v35 = GreSetLayout((__int64)a2, (unsigned int)(v34 - 1), 1LL);
      if ( IsInsideUserApiHook(v37, v36) )
      {
        xxxSendTransformableMessageTimeout(v5, 0xAFu, 0, 0, 0LL, 1, 1);
      }
      else
      {
        xxxDrawWindowFrame(v5, (HDC)a2);
      }
      GreSetLayout((__int64)a2, (unsigned int)(v34 - 1), v35);
    }
    else if ( IsInsideUserApiHook(v9, v8) )
    {
      xxxSendTransformableMessageTimeout(v5, 0xAFu, 0, 0, 0LL, 1, 1);
    }
    else
    {
      xxxDrawWindowFrame(v5, (HDC)a2);
    }
    SetOrClrWF(0, v5, 0x180u, 1);
    if ( v7 )
    {
      SetVisible((__int64)v5, 0);
    }
  }
  if ( (v3 & 4) == 0 )
  {
    return 1LL;
  }
  v10 = GreSaveDC((__int64)a2);
  if ( !v10 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v43);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v43 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v43) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  v11 = (_DWORD *)*((_QWORD *)v5 + 5);
  LODWORD(v40) = v11[29] - v11[27];
  GreIntersectClipRect((__int64)a2, 0LL, 0LL, (unsigned int)(v11[28] - v11[26]), v40);
  if ( v6 )
  {
    v38 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v39 = GreSetLayout((__int64)a2, (unsigned int)(v38 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendTransformableMessageTimeout(v5, 0x14u, 0, 0, 0LL, 1, 1);
    }
    xxxSendTransformableMessageTimeout(v5, 0x318u, 0, 0, 0LL, 1, 1);
    GreSetLayout((__int64)a2, (unsigned int)(v38 - 1), v39);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendTransformableMessageTimeout(v5, 0x14u, 0, 0, 0LL, 1, 1);
    }
    xxxSendTransformableMessageTimeout(v5, 0x318u, 0, 0, 0LL, 1, 1);
  }
  GreRestoreDC((__int64)a2, v10);
  v12 = *((_QWORD *)v5 + 5);
  LODWORD(v43) = *(_DWORD *)(v12 + 88) + v43;
  HIDWORD(v43) += *(_DWORD *)(v12 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xF4 | 0xA;
    v14 = BuildHwndList(*((struct tagWND **)v5 + 14), 2LL, 0LL, 1);
    v16 = v14;
    if ( v14 )
    {
      for ( i = (_QWORD *)((char *)v14 + 32); *i != 1LL; ++i )
      {
        v18 = HMValidateHandleNoSecure(*i, 1);
        v5 = (struct tagWND *)v18;
        if ( v18 )
        {
          v19 = *(_QWORD *)(v18 + 40);
          if ( (*(_BYTE *)(v19 + 31) & 0x10) != 0 )
          {
            v21 = GreSaveDC((__int64)a2);
            if ( !v21 )
            {
              v23 = v16;
              goto LABEL_35;
            }
            GreSetWindowOrg((__int64)a2, v43 - *(_DWORD *)(v19 + 88), HIDWORD(v43) - *(_DWORD *)(v19 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v41) = *(_DWORD *)(v19 + 100) - *(_DWORD *)(v19 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v19 + 96) - *(_DWORD *)(v19 + 88)),
                v41);
            }
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
            xxxSendTransformableMessageTimeout(v5, 0x317u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
            GreRestoreDC((__int64)a2, v21);
          }
        }
      }
      FreeHwndList(v16, v15);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v25 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2LL, 0LL, 1);
  v27 = v25;
  if ( !v25 )
  {
    return 1LL;
  }
  v28 = v44;
  for ( j = (_QWORD *)((char *)v25 + 32); ; ++j )
  {
    if ( *j == 1LL )
    {
      FreeHwndList(v27, v26);
      return 1LL;
    }
    v30 = HMValidateHandleNoSecure(*j, 1);
    v31 = (struct tagWND *)v30;
    if ( v30 )
    {
      if ( *(struct tagWND **)(v30 + 120) == v28 && (*(_BYTE *)(*(_QWORD *)(v30 + 40) + 31LL) & 0x10) != 0 )
      {
        break;
      }
    }
LABEL_41:
    ;
  }
  v32 = GreSaveDC((__int64)a2);
  if ( v32 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v43 - *(_DWORD *)(*((_QWORD *)v31 + 5) + 88LL),
      HIDWORD(v43) - *(_DWORD *)(*((_QWORD *)v31 + 5) + 92LL));
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v31);
    xxxSendTransformableMessageTimeout(v31, 0x317u, 0, 0, 0LL, 1, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v33);
    GreRestoreDC((__int64)a2, v32);
    goto LABEL_41;
  }
  v23 = v27;
LABEL_35:
  FreeHwndList(v23, v20);
  return 0LL;
}
