/*
 * XREFs of CreateCacheDC
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     InitUserScreen
 * Callees:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GetStyleWindow
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GreGetBounds
 *     GreSetDCOwnerEx
 *     IsGetStyleWindowSupported
 */

__int64 __fastcall CreateCacheDC(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rbx
  _QWORD *v10; // r14
  __int64 *v11; // rsi
  __int64 *v12; // rdi
  HDEV v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rbp
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rdx
  __int64 **v30; // rcx
  __int64 **v31; // rax
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 **v34; // rdx
  __int64 **v35; // rax
  __int64 SessionState; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 UserSessionState; // rax
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v45; // rdx
  int (*v46)(void); // rax
  __int64 v47; // r8
  __int64 v48; // r9
  void (__fastcall *v49)(char *); // rax
  int (*v50)(void); // rax
  void (__fastcall *v51)(char *, _QWORD); // rax
  struct HOBJ__ *DisplayDC; // [rsp+78h] [rbp+20h]

  v6 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x98uLL, 1667527509LL);
  v9 = (char *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v6[1] = v6;
  v10 = v6 + 13;
  *v6 = v6;
  v11 = v6 + 15;
  v6[14] = v6 + 13;
  v12 = v6 + 17;
  v6[13] = v6 + 13;
  v6[16] = v6 + 15;
  v6[15] = v6 + 15;
  v6[18] = v6 + 17;
  v6[17] = v6 + 17;
  if ( a3 )
  {
    v13 = *(HDEV *)(a3 + 80);
  }
  else
  {
    v13 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480) + 48LL);
  }
  DisplayDC = (struct HOBJ__ *)GreCreateDisplayDC(v13, 0, 2);
  if ( !DisplayDC )
  {
    GreDeleteFastMutex(v9);
    return 0LL;
  }
  if ( (a2 & 0x4000) != 0 )
  {
    if ( (int)IsGetStyleWindowSupported(v15, v14, v16, v17) < 0 )
    {
      StyleWindow = 0LL;
    }
    else
    {
      StyleWindow = GetStyleWindow(a1, v14, v18, v19);
    }
    v21 = a2 & 0xFFFFBFFF;
    if ( StyleWindow )
    {
      v21 = a2;
    }
    a2 = v21;
  }
  else
  {
    StyleWindow = 0LL;
  }
  v22 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 44480) + 24LL;
  v23 = *(_QWORD *)v22;
  if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
  {
    goto LABEL_45;
  }
  *(_QWORD *)v9 = v23;
  *((_QWORD *)v9 + 1) = v22;
  *(_QWORD *)(v23 + 8) = v9;
  *(_QWORD *)v22 = v9;
  *((_QWORD *)v9 + 2) = DisplayDC;
  *((_DWORD *)v9 + 12) = a2;
  v24 = (a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
  *((_QWORD *)v9 + 10) = a1;
  v25 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 != v10 )
  {
    if ( (_QWORD *)v25[1] != v10 )
    {
      goto LABEL_45;
    }
    v26 = (_QWORD *)v10[1];
    if ( (_QWORD *)*v26 != v10 )
    {
      goto LABEL_45;
    }
    *v26 = v25;
    v25[1] = v26;
  }
  if ( v24 )
  {
    v27 = *(_QWORD **)(((a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)) + 8);
    if ( *v27 != v24 )
    {
      goto LABEL_45;
    }
    *v10 = v24;
    v10[1] = v27;
    *v27 = v10;
    *(_QWORD *)(((a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)) + 8) = v10;
  }
  else
  {
    v10[1] = v10;
    *v10 = v10;
  }
  *((_QWORD *)v9 + 11) = a1;
  v28 = (__int64 *)*v11;
  v29 = (a1 + 336) & -(__int64)(a1 != 0);
  if ( (__int64 *)*v11 != v11 )
  {
    if ( (__int64 *)v28[1] != v11 )
    {
      goto LABEL_45;
    }
    v30 = (__int64 **)v11[1];
    if ( *v30 != v11 )
    {
      goto LABEL_45;
    }
    *v30 = v28;
    v28[1] = (__int64)v30;
  }
  if ( v29 )
  {
    v31 = *(__int64 ***)(((a1 + 336) & -(__int64)(a1 != 0)) + 8);
    if ( *v31 != (__int64 *)v29 )
    {
      goto LABEL_45;
    }
    *v11 = v29;
    v11[1] = (__int64)v31;
    *v31 = v11;
    *(_QWORD *)(((a1 + 336) & -(__int64)(a1 != 0)) + 8) = v11;
  }
  else
  {
    v11[1] = (__int64)v11;
    *v11 = (__int64)v11;
  }
  *((_QWORD *)v9 + 12) = StyleWindow;
  v32 = ((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL);
  v33 = (__int64 *)*v12;
  if ( (__int64 *)*v12 != v12 )
  {
    if ( (__int64 *)v33[1] != v12 )
    {
      goto LABEL_45;
    }
    v34 = (__int64 **)v12[1];
    if ( *v34 != v12 )
    {
      goto LABEL_45;
    }
    *v34 = v33;
    v33[1] = (__int64)v34;
  }
  if ( !v32 )
  {
    v12[1] = (__int64)v12;
    *v12 = (__int64)v12;
    goto LABEL_33;
  }
  v35 = *(__int64 ***)((((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL)) + 8);
  if ( *v35 != (__int64 *)v32 )
  {
LABEL_45:
    __fastfail(3u);
  }
  *v12 = v32;
  v12[1] = (__int64)v35;
  *v35 = v12;
  *(_QWORD *)((((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL)) + 8) = v12;
LABEL_33:
  *((_QWORD *)v9 + 3) = 0LL;
  *((_QWORD *)v9 + 4) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  *((_QWORD *)v9 + 8) = 0LL;
  *((_QWORD *)v9 + 9) = a3;
  if ( (a2 & 0x8000) != 0 )
  {
    GreSetDCOwnerEx(DisplayDC, -2147483646, 0, 0);
    *((_QWORD *)v9 + 7) = PtiCurrent();
    *(_QWORD *)(a1 + 248) = v9;
    if ( (a2 & 0x4000) != 0 )
    {
      v41 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v41, v40, v42, v43) + 48);
      v50 = (int (*)(void))v41[333];
      if ( v50 )
      {
        if ( v50() >= 0 )
        {
          v41 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v41, v40, v42, v43) + 48);
          v51 = (void (__fastcall *)(char *, _QWORD))v41[334];
          if ( v51 )
          {
            v51(v9, 0LL);
          }
        }
      }
    }
  }
  else
  {
    SessionState = W32GetSessionState(v32);
    GreSetDCOwnerExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), DisplayDC, -2147483630, 0, 0);
    *((_QWORD *)v9 + 7) = 0LL;
    UserSessionState = W32GetUserSessionState(v38, v37);
    ++*(_DWORD *)(UserSessionState + 20844);
  }
  if ( (a2 & 2) == 0 )
  {
    v45 = *(_QWORD *)(a1 + 136);
    if ( (*(_BYTE *)(*(_QWORD *)(v45 + 8) + 8LL) & 0x40) != 0 )
    {
      *(_QWORD *)(v45 + 40) = v9;
    }
    *((_DWORD *)v9 + 12) |= 0x1000u;
    v41 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v41, v45, v42, v43) + 48);
    v46 = (int (*)(void))v41[331];
    if ( v46 )
    {
      if ( v46() >= 0 )
      {
        v41 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v41, v40, v47, v48) + 48);
        v49 = (void (__fastcall *)(char *))v41[332];
        if ( v49 )
        {
          v49(v9);
        }
      }
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v41, v40) + 44480) + 40LL) )
  {
    GreGetBounds(*((_QWORD *)v9 + 2), 0LL, 1);
  }
  return *((_QWORD *)v9 + 2);
}
