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
  __int64 v9; // r9
  char *v10; // rbx
  _QWORD *v11; // r14
  __int64 ***v12; // rsi
  __int64 *v13; // rdi
  HDEV v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rbp
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 **v31; // rax
  __int64 **v32; // rdx
  __int64 ****v33; // rcx
  __int64 ***v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 **v37; // rax
  __int64 SessionState; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 UserSessionState; // rax
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v48; // rdx
  int (*v49)(void); // rax
  __int64 v50; // r8
  __int64 v51; // r9
  void (__fastcall *v52)(char *); // rax
  int (*v53)(void); // rax
  void (__fastcall *v54)(char *, _QWORD); // rax
  struct HOBJ__ *DisplayDC; // [rsp+78h] [rbp+20h]

  v6 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x98uLL, 1667527509LL);
  v10 = (char *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v6[1] = v6;
  v11 = v6 + 13;
  *v6 = v6;
  v12 = (__int64 ***)(v6 + 15);
  v6[14] = v6 + 13;
  v13 = v6 + 17;
  v6[13] = v6 + 13;
  v6[16] = v6 + 15;
  v6[15] = v6 + 15;
  v6[18] = v6 + 17;
  v6[17] = v6 + 17;
  if ( a3 )
  {
    v14 = *(HDEV *)(a3 + 80);
  }
  else
  {
    v14 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480) + 48LL);
  }
  DisplayDC = (struct HOBJ__ *)GreCreateDisplayDC(v14, 0LL, 2LL, v9);
  if ( !DisplayDC )
  {
    GreDeleteFastMutex(v10);
    return 0LL;
  }
  if ( (a2 & 0x4000) != 0 )
  {
    if ( (int)IsGetStyleWindowSupported(v16, v15, v17, v18) < 0 )
    {
      StyleWindow = 0LL;
    }
    else
    {
      StyleWindow = GetStyleWindow(a1, v15, v19, v20);
    }
    v22 = a2 & 0xFFFFBFFF;
    if ( StyleWindow )
    {
      v22 = a2;
    }
    a2 = v22;
  }
  else
  {
    StyleWindow = 0LL;
  }
  v23 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 44480) + 24LL;
  v26 = *(_QWORD *)v23;
  if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 )
  {
    goto LABEL_45;
  }
  *(_QWORD *)v10 = v26;
  *((_QWORD *)v10 + 1) = v23;
  *(_QWORD *)(v26 + 8) = v10;
  *(_QWORD *)v23 = v10;
  *((_QWORD *)v10 + 2) = DisplayDC;
  *((_DWORD *)v10 + 12) = a2;
  v27 = (a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
  *((_QWORD *)v10 + 10) = a1;
  v28 = (_QWORD *)*v11;
  if ( (_QWORD *)*v11 != v11 )
  {
    if ( (_QWORD *)v28[1] != v11 )
    {
      goto LABEL_45;
    }
    v29 = (_QWORD *)v11[1];
    if ( (_QWORD *)*v29 != v11 )
    {
      goto LABEL_45;
    }
    *v29 = v28;
    v28[1] = v29;
  }
  if ( v27 )
  {
    v30 = *(_QWORD **)(((a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)) + 8);
    if ( *v30 != v27 )
    {
      goto LABEL_45;
    }
    *v11 = v27;
    v11[1] = v30;
    *v30 = v11;
    *(_QWORD *)(((a1 + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)) + 8) = v11;
  }
  else
  {
    v11[1] = v11;
    *v11 = v11;
  }
  *((_QWORD *)v10 + 11) = a1;
  v31 = *v12;
  v32 = (__int64 **)((a1 + 336) & -(__int64)(a1 != 0));
  if ( *v12 != (__int64 **)v12 )
  {
    if ( v31[1] != (__int64 *)v12 )
    {
      goto LABEL_45;
    }
    v33 = (__int64 ****)v12[1];
    if ( *v33 != v12 )
    {
      goto LABEL_45;
    }
    *v33 = (__int64 ***)v31;
    v31[1] = (__int64 *)v33;
  }
  if ( v32 )
  {
    v34 = *(__int64 ****)(((a1 + 336) & -(__int64)(a1 != 0)) + 8);
    if ( *v34 != v32 )
    {
      goto LABEL_45;
    }
    *v12 = v32;
    v12[1] = (__int64 **)v34;
    *v34 = (__int64 **)v12;
    *(_QWORD *)(((a1 + 336) & -(__int64)(a1 != 0)) + 8) = v12;
  }
  else
  {
    v12[1] = (__int64 **)v12;
    *v12 = (__int64 **)v12;
  }
  *((_QWORD *)v10 + 12) = StyleWindow;
  v35 = ((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL);
  v36 = (__int64 *)*v13;
  if ( (__int64 *)*v13 != v13 )
  {
    if ( (__int64 *)v36[1] != v13 )
    {
      goto LABEL_45;
    }
    v32 = (__int64 **)v13[1];
    if ( *v32 != v13 )
    {
      goto LABEL_45;
    }
    *v32 = v36;
    v36[1] = (__int64)v32;
  }
  if ( !v35 )
  {
    v13[1] = (__int64)v13;
    *v13 = (__int64)v13;
    goto LABEL_33;
  }
  v37 = *(__int64 ***)((((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL)) + 8);
  if ( *v37 != (__int64 *)v35 )
  {
LABEL_45:
    __fastfail(3u);
  }
  *v13 = v35;
  v13[1] = (__int64)v37;
  *v37 = v13;
  *(_QWORD *)((((unsigned __int64)StyleWindow + 352) & -(__int64)(StyleWindow != 0LL)) + 8) = v13;
LABEL_33:
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  *((_QWORD *)v10 + 8) = 0LL;
  *((_QWORD *)v10 + 9) = a3;
  if ( (a2 & 0x8000) != 0 )
  {
    GreSetDCOwnerEx(DisplayDC, 2147483650LL, 0LL, 0LL);
    *((_QWORD *)v10 + 7) = PtiCurrent();
    *(_QWORD *)(a1 + 248) = v10;
    if ( (a2 & 0x4000) != 0 )
    {
      v43 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 48);
      v53 = (int (*)(void))v43[333];
      if ( v53 )
      {
        if ( v53() >= 0 )
        {
          v43 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 48);
          v54 = (void (__fastcall *)(char *, _QWORD))v43[334];
          if ( v54 )
          {
            v54(v10, 0LL);
          }
        }
      }
    }
  }
  else
  {
    SessionState = W32GetSessionState(v35, v32, v24, v25);
    GreSetDCOwnerExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), DisplayDC, -2147483630, 0, 0);
    *((_QWORD *)v10 + 7) = 0LL;
    UserSessionState = W32GetUserSessionState(v40, v39);
    ++*(_DWORD *)(UserSessionState + 20844);
  }
  if ( (a2 & 2) == 0 )
  {
    v48 = *(_QWORD *)(a1 + 136);
    if ( (*(_BYTE *)(*(_QWORD *)(v48 + 8) + 8LL) & 0x40) != 0 )
    {
      *(_QWORD *)(v48 + 40) = v10;
    }
    *((_DWORD *)v10 + 12) |= 0x1000u;
    v43 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v43, v48, v44, v45) + 48);
    v49 = (int (*)(void))v43[331];
    if ( v49 )
    {
      if ( v49() >= 0 )
      {
        v43 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v43, v42, v50, v51) + 48);
        v52 = (void (__fastcall *)(char *))v43[332];
        if ( v52 )
        {
          v52(v10);
        }
      }
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v43, v42) + 44480) + 40LL) )
  {
    GreGetBounds(*((_QWORD *)v10 + 2), 0LL, 1LL, v46);
  }
  return *((_QWORD *)v10 + 2);
}
