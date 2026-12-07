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
  __int64 v8; // rcx
  unsigned int v9; // r12d
  _DWORD *v10; // r9
  __int64 v11; // rcx
  struct tagBWL *v13; // rax
  __int64 v14; // rdx
  struct tagBWL *v15; // r15
  __int64 *i; // r12
  __int64 v17; // rax
  __int64 v18; // r14
  unsigned int v19; // r13d
  __int64 v20; // rdx
  struct tagBWL *v21; // rcx
  __int64 DesktopWindow; // rax
  struct tagBWL *v23; // rax
  __int64 v24; // rdx
  struct tagBWL *v25; // rbx
  struct tagWND *v26; // r12
  __int64 *j; // r14
  __int64 v28; // rax
  struct tagWND *v29; // rsi
  unsigned int v30; // r15d
  __int64 v31; // rdx
  int v32; // r14d
  unsigned int v33; // r12d
  __int64 v34; // rcx
  int v35; // r14d
  unsigned int v36; // r13d
  __int64 v37; // [rsp+20h] [rbp-40h]
  __int64 v38; // [rsp+20h] [rbp-40h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+40h] BYREF
  struct tagWND *v41; // [rsp+B0h] [rbp+50h]
  __int64 v42; // [rsp+B8h] [rbp+58h]

  v41 = a1;
  v40 = 0LL;
  v3 = a3;
  v42 = a3;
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
      v32 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL);
      v33 = GreSetLayout((__int64)a2, (unsigned int)(v32 - 1), 1LL);
      if ( IsInsideUserApiHook(v34) )
      {
        xxxSendTransformableMessageTimeout(v5, 0xAFu, 0, 0, 0LL, 1, 1);
      }
      else
      {
        xxxDrawWindowFrame(v5, (HDC)a2);
      }
      GreSetLayout((__int64)a2, (unsigned int)(v32 - 1), v33);
    }
    else if ( IsInsideUserApiHook(v8) )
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
  v9 = GreSaveDC((__int64)a2);
  if ( !v9 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v40);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v40 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v40) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  v10 = (_DWORD *)*((_QWORD *)v5 + 5);
  LODWORD(v37) = v10[29] - v10[27];
  GreIntersectClipRect((__int64)a2, 0LL, 0LL, (unsigned int)(v10[28] - v10[26]), v37);
  if ( v6 )
  {
    v35 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v36 = GreSetLayout((__int64)a2, (unsigned int)(v35 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendTransformableMessageTimeout(v5, 0x14u, 0, 0, 0LL, 1, 1);
    }
    xxxSendTransformableMessageTimeout(v5, 0x318u, 0, 0, 0LL, 1, 1);
    GreSetLayout((__int64)a2, (unsigned int)(v35 - 1), v36);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendTransformableMessageTimeout(v5, 0x14u, 0, 0, 0LL, 1, 1);
    }
    xxxSendTransformableMessageTimeout(v5, 0x318u, 0, 0, 0LL, 1, 1);
  }
  GreRestoreDC((__int64)a2, v9);
  v11 = *((_QWORD *)v5 + 5);
  LODWORD(v40) = *(_DWORD *)(v11 + 88) + v40;
  HIDWORD(v40) += *(_DWORD *)(v11 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xF4 | 0xA;
    v13 = BuildHwndList(*((struct tagWND **)v5 + 14), 2, 0LL, 1);
    v15 = v13;
    if ( v13 )
    {
      for ( i = (__int64 *)((char *)v13 + 32); *i != 1; ++i )
      {
        LOBYTE(v14) = 1;
        v17 = HMValidateHandleNoSecure(*i, v14);
        v5 = (struct tagWND *)v17;
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 40);
          if ( (*(_BYTE *)(v18 + 31) & 0x10) != 0 )
          {
            v19 = GreSaveDC((__int64)a2);
            if ( !v19 )
            {
              v21 = v15;
              goto LABEL_35;
            }
            GreSetWindowOrg((__int64)a2, v40 - *(_DWORD *)(v18 + 88), HIDWORD(v40) - *(_DWORD *)(v18 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v38) = *(_DWORD *)(v18 + 100) - *(_DWORD *)(v18 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v18 + 96) - *(_DWORD *)(v18 + 88)),
                v38);
            }
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
            xxxSendTransformableMessageTimeout(v5, 0x317u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
            GreRestoreDC((__int64)a2, v19);
          }
        }
      }
      FreeHwndList(v15);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v23 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2, 0LL, 1);
  v25 = v23;
  if ( !v23 )
  {
    return 1LL;
  }
  v26 = v41;
  for ( j = (__int64 *)((char *)v23 + 32); ; ++j )
  {
    if ( *j == 1 )
    {
      FreeHwndList(v25);
      return 1LL;
    }
    LOBYTE(v24) = 1;
    v28 = HMValidateHandleNoSecure(*j, v24);
    v29 = (struct tagWND *)v28;
    if ( v28 )
    {
      if ( *(struct tagWND **)(v28 + 120) == v26 && (*(_BYTE *)(*(_QWORD *)(v28 + 40) + 31LL) & 0x10) != 0 )
      {
        break;
      }
    }
LABEL_41:
    ;
  }
  v30 = GreSaveDC((__int64)a2);
  if ( v30 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v40 - *(_DWORD *)(*((_QWORD *)v29 + 5) + 88LL),
      HIDWORD(v40) - *(_DWORD *)(*((_QWORD *)v29 + 5) + 92LL));
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v29);
    xxxSendTransformableMessageTimeout(v29, 0x317u, 0, 0, 0LL, 1, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v31);
    GreRestoreDC((__int64)a2, v30);
    goto LABEL_41;
  }
  v21 = v25;
LABEL_35:
  FreeHwndList(v21);
  return 0LL;
}
