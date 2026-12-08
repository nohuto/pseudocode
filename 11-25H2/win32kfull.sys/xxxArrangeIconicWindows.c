/*
 * XREFs of xxxArrangeIconicWindows
 * Callers:
 *     NtUserArrangeIconicWindows
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     _GetProp
 *     _ScreenToClient
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     InternalGetRealClientRect
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall xxxArrangeIconicWindows(const struct tagWND *a1)
{
  struct tagWND *v2; // rcx
  struct tagBWL *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // r12d
  __int64 v8; // rdx
  int v9; // r13d
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  __int64 v12; // rax
  int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 UserSessionState; // rax
  _DWORD *Prop; // rax
  _DWORD *v19; // rbx
  int v20; // edx
  int v21; // edi
  int v22; // r14d
  int v23; // r15d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 *v38; // r12
  int v39; // esi
  __int64 *v40; // r13
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // rbx
  __int64 v44; // rax
  ULONG_PTR v45; // rdi
  int v46; // esi
  int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  bool v55; // cc
  bool v56; // cc
  bool v57; // cc
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 *v60; // r12
  __int64 *v61; // rbx
  __int64 v62; // rax
  int v63; // r12d
  int v64; // r13d
  __int64 v65; // rcx
  __int64 v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rdx
  struct tagSMWP *v70; // rsi
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r14
  __int64 v75; // rax
  int *v76; // rdi
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // ebx
  __int64 v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rdx
  unsigned __int64 v85; // [rsp+50h] [rbp-39h]
  int v86; // [rsp+60h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-21h] BYREF
  int v88; // [rsp+78h] [rbp-11h]
  int v89; // [rsp+7Ch] [rbp-Dh]
  int v90; // [rsp+80h] [rbp-9h]
  int v91; // [rsp+84h] [rbp-5h]
  __int64 *v92; // [rsp+88h] [rbp-1h]
  __int64 v93; // [rsp+90h] [rbp+7h]
  struct tagBWL *v94; // [rsp+98h] [rbp+Fh]
  bool v95; // [rsp+F0h] [rbp+67h]
  unsigned __int16 v96; // [rsp+F8h] [rbp+6Fh]
  int v97; // [rsp+100h] [rbp+77h]
  int v98; // [rsp+108h] [rbp+7Fh]

  v2 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v96 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v89 = 0;
  v90 = 0;
  v98 = 0;
  v86 = 0;
  v91 = 0;
  v88 = 0;
  v97 = 0;
  v94 = BuildHwndList(v2, 2LL, 0LL, 1);
  v3 = v94;
  if ( !v94 )
  {
    return 0LL;
  }
  v95 = IsTrayWindow(*((_QWORD **)a1 + 14), 1);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056);
  v7 = *(_DWORD *)(v6 + 2084);
  v9 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v8) + 21056) + 2088LL);
  InternalGetRealClientRect(a1, (tagRECT *)BugCheckParameter3, 1, 0LL, 1);
  v92 = (__int64 *)((char *)v3 + 32);
  v11 = (_QWORD *)((char *)v3 + 32);
  v12 = *((_QWORD *)v3 + 4);
  if ( v12 == 1 )
  {
LABEL_119:
    FreeHwndList(v3, v10);
    return 0LL;
  }
  v13 = HIDWORD(BugCheckParameter3[1]);
  do
  {
    v14 = HMValidateHandleNoSecure(v12, 1);
    v16 = v14;
    if ( !v14 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_9;
    }
    UserSessionState = W32GetUserSessionState(v15, v10);
    Prop = (_DWORD *)GetProp(v16, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    v19 = Prop;
    if ( !Prop )
    {
      goto LABEL_9;
    }
    v20 = Prop[4];
    if ( (*(_BYTE *)(*(_QWORD *)(v16 + 40) + 31LL) & 0x20) == 0 )
    {
      v10 = v20 & 0xFFFFFFEF;
      Prop[4] = v10;
      Prop[1] = -1;
      *Prop = -1;
LABEL_9:
      *v11 = 0LL;
LABEL_10:
      v21 = BugCheckParameter3[1];
      goto LABEL_11;
    }
    ++v96;
    Prop[4] = v20 & 0xFFFFFFFE;
    *Prop = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 88LL);
    Prop[1] = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 92LL);
    ScreenToClient((__int64)a1, Prop);
    v15 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056);
    if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) < 2 )
    {
      v15 = (unsigned int)(v13 + v9 / 2 - v19[1]);
      v10 = (unsigned int)((v13 + v9 / 2 - v19[1]) % v9 - (v9 / 2 - v19[1]));
      v19[1] = v10;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 2 || (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 3 )
    {
      v15 = 2LL;
      v10 = (unsigned int)((v19[1] + v9 / 2) >> 31);
      LODWORD(v10) = (v19[1] + v9 / 2) % v9;
      v19[1] = v19[1] + v9 / 2 - v10;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 4 )
    {
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) != 5 )
    {
      v10 = (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) - 6;
      if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 6 )
      {
LABEL_23:
        v15 = 2LL;
        v10 = (unsigned int)((*v19 + v7 / 2) >> 31);
        LODWORD(v10) = (*v19 + v7 / 2) % v7;
        *v19 = *v19 + v7 / 2 - v10;
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) != 7 )
      {
        goto LABEL_10;
      }
    }
    v21 = BugCheckParameter3[1];
    v15 = (unsigned int)(v7 / 2 - *v19 + LODWORD(BugCheckParameter3[1]));
    v10 = (unsigned int)((v7 / 2 - *v19 + LODWORD(BugCheckParameter3[1])) % v7 - (v7 / 2 - *v19));
    *v19 = v10;
LABEL_11:
    v12 = *++v11;
  }
  while ( *v11 != 1LL );
  if ( !v96 )
  {
    v3 = v94;
    goto LABEL_119;
  }
  if ( v95 )
  {
    v22 = -32000;
    v85 = 0xFFFF8300FFFF8300uLL;
    v23 = -32000;
    goto LABEL_93;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v15, v10) + 21056);
  if ( (*(_DWORD *)(v27 + 2120) & 1) != 0 )
  {
    v89 = v21 - v7;
    v98 = -v7;
    v22 = v21 - v7;
    LODWORD(v85) = v21 - v7;
  }
  else
  {
    v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21056);
    v98 = v7;
    v27 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 21056);
    v89 = LODWORD(BugCheckParameter3[0]) + *(_DWORD *)(v28 + 2084) - *(_DWORD *)(v27 + 2124);
    v22 = v89;
    LODWORD(v85) = v89;
  }
  v31 = W32GetUserSessionState(v27, v26);
  v33 = 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v31 + 21056) + 2120LL) & 2) != 0 )
  {
    v34 = *(_QWORD *)(W32GetUserSessionState(2LL, v32) + 21056);
    v86 = v9;
    v33 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 21056);
    v90 = HIDWORD(BugCheckParameter3[0]) + *(_DWORD *)(v34 + 2088) - *(_DWORD *)(v33 + 2128);
    v23 = v90;
    HIDWORD(v85) = v90;
  }
  else
  {
    v86 = -v9;
    v23 = v13 - v9;
    v90 = v23;
    HIDWORD(v85) = v23;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21056) + 2120LL) & 4) != 0 )
  {
    v10 = (unsigned int)(SHIDWORD(BugCheckParameter3[1]) >> 31);
    v97 = 0;
    LODWORD(v10) = SHIDWORD(BugCheckParameter3[1]) % v9;
    v37 = SHIDWORD(BugCheckParameter3[1]) / v9;
  }
  else
  {
    v97 = 1;
    v10 = (unsigned int)(v21 >> 31);
    LODWORD(v10) = v21 % v7;
    v37 = v21 / v7;
  }
  v38 = v92;
  v39 = v37;
  v40 = v92;
  if ( v37 < 1 )
  {
    v39 = 1;
  }
  v41 = *v92;
  v88 = v39;
  v91 = v39;
  if ( v41 != 1 )
  {
    while ( 1 )
    {
      if ( !v41 )
      {
        goto LABEL_91;
      }
      v93 = HMValidateHandleNoSecure(v41, 1);
      v43 = (__int64 *)v93;
      if ( !v93 )
      {
        goto LABEL_91;
      }
      v44 = W32GetUserSessionState(v42, v10);
      v45 = *(_QWORD *)GetProp((__int64)v43, *(unsigned __int16 *)(v44 + 42534), 1u);
      BugCheckParameter3[0] = v45;
      if ( v38 >= v40 )
      {
        goto LABEL_89;
      }
      v46 = HIDWORD(BugCheckParameter3[0]);
      v47 = 0;
      do
      {
        if ( !*v38 )
        {
          goto LABEL_82;
        }
        v49 = HMValidateHandleNoSecure(*v38, 1);
        if ( !v49 )
        {
          goto LABEL_82;
        }
        v50 = W32GetUserSessionState(v48, v10);
        v51 = *(_QWORD *)GetProp(v49, *(unsigned __int16 *)(v50 + 42534), 1u);
        v54 = *(_QWORD *)(W32GetUserSessionState(v53, v52) + 21056);
        v10 = *(_DWORD *)(v54 + 2120) & 0xFFFFFFF7;
        if ( (*(_DWORD *)(v54 + 2120) & 0xFFFFFFF7) == 0 )
        {
          v55 = SHIDWORD(v51) < v46;
          if ( HIDWORD(v51) == v46 )
          {
            if ( (int)v51 > (int)v45 )
            {
              break;
            }
            v55 = SHIDWORD(v51) < v46;
          }
LABEL_80:
          if ( v55 )
          {
            break;
          }
          goto LABEL_81;
        }
        v10 = (unsigned int)(v10 - 1);
        if ( (_DWORD)v10 )
        {
          v10 = (unsigned int)(v10 - 1);
          if ( !(_DWORD)v10 )
          {
            v56 = SHIDWORD(v51) <= v46;
            if ( HIDWORD(v51) != v46 )
            {
              goto LABEL_64;
            }
            if ( (int)v51 > (int)v45 )
            {
              goto LABEL_65;
            }
            goto LABEL_71;
          }
          v10 = (unsigned int)(v10 - 1);
          if ( !(_DWORD)v10 )
          {
            v56 = SHIDWORD(v51) <= v46;
            if ( HIDWORD(v51) != v46 )
            {
              goto LABEL_64;
            }
            if ( (int)v51 < (int)v45 )
            {
              goto LABEL_65;
            }
LABEL_71:
            v56 = SHIDWORD(v51) <= v46;
            goto LABEL_64;
          }
          v10 = (unsigned int)(v10 - 1);
          if ( !(_DWORD)v10 )
          {
            v56 = (int)v51 <= (int)v45;
            if ( (_DWORD)v51 == (_DWORD)v45 )
            {
              if ( SHIDWORD(v51) >= v46 )
              {
                goto LABEL_63;
              }
              goto LABEL_65;
            }
            goto LABEL_64;
          }
          v10 = (unsigned int)(v10 - 1);
          if ( (_DWORD)v10 )
          {
            v10 = (unsigned int)(v10 - 1);
            if ( !(_DWORD)v10 )
            {
              v56 = (int)v51 <= (int)v45;
              if ( (_DWORD)v51 == (_DWORD)v45 )
              {
                if ( SHIDWORD(v51) <= v46 )
                {
LABEL_63:
                  v56 = (int)v51 <= (int)v45;
                  goto LABEL_64;
                }
LABEL_65:
                v47 = 1;
                goto LABEL_81;
              }
LABEL_64:
              if ( v56 )
              {
                goto LABEL_81;
              }
              goto LABEL_65;
            }
            if ( (_DWORD)v10 != 1 )
            {
              goto LABEL_81;
            }
            v55 = (int)v51 < (int)v45;
            if ( (_DWORD)v51 == (_DWORD)v45 )
            {
              if ( SHIDWORD(v51) > v46 )
              {
                break;
              }
              v55 = (int)v51 < (int)v45;
            }
            goto LABEL_80;
          }
          v57 = (int)v51 < (int)v45;
          if ( (_DWORD)v51 == (_DWORD)v45 )
          {
            if ( SHIDWORD(v51) < v46 )
            {
              goto LABEL_65;
            }
            v57 = (int)v51 < (int)v45;
          }
        }
        else
        {
          v57 = SHIDWORD(v51) < v46;
          if ( HIDWORD(v51) == v46 )
          {
            if ( (int)v51 < (int)v45 )
            {
              goto LABEL_65;
            }
            v57 = SHIDWORD(v51) < v46;
          }
        }
        if ( v57 )
        {
          goto LABEL_65;
        }
LABEL_81:
        if ( v47 )
        {
          break;
        }
LABEL_82:
        ++v38;
      }
      while ( v38 < v40 );
      v43 = (__int64 *)v93;
      if ( v38 < v40 )
      {
        do
        {
          v10 = _HMObjectFromHandle(*v38);
          v58 = 0LL;
          if ( v43 )
          {
            v58 = *v43;
          }
          *v38++ = v58;
          v43 = (__int64 *)v10;
        }
        while ( v38 < v40 );
        if ( !v10 )
        {
          v59 = 0LL;
          goto LABEL_90;
        }
      }
LABEL_89:
      v59 = *v43;
LABEL_90:
      v38 = v92;
      *v40 = v59;
LABEL_91:
      v41 = *++v40;
      if ( *v40 == 1 )
      {
        v22 = v85;
        v23 = HIDWORD(v85);
LABEL_93:
        v39 = v88;
        break;
      }
    }
  }
  v60 = v92;
  v61 = v92;
  v62 = *v92;
  if ( *v92 == 1 )
  {
    goto LABEL_110;
  }
  v63 = v89;
  v64 = v90;
  while ( 2 )
  {
    if ( v62 )
    {
      v66 = HMValidateHandleNoSecure(v62, 1);
      if ( v66 )
      {
        v67 = W32GetUserSessionState(v65, v10);
        v68 = GetProp(v66, *(unsigned __int16 *)(v67 + 42534), 1u);
        if ( v68 )
        {
          *(_DWORD *)(v68 + 16) |= 0x10u;
          *(_QWORD *)v68 = v85;
        }
        if ( !v95 )
        {
          if ( --v39 > 0 )
          {
            if ( v97 )
            {
              v22 += v98;
              LODWORD(v85) = v22;
            }
            else
            {
LABEL_104:
              v23 += v86;
              HIDWORD(v85) = v23;
            }
          }
          else
          {
            v39 = v91;
            if ( v97 )
            {
              v22 = v63;
              LODWORD(v85) = v63;
              goto LABEL_104;
            }
            v22 += v98;
            v23 = v64;
            v85 = __PAIR64__(v64, v22);
          }
        }
      }
    }
    v62 = *++v61;
    if ( *v61 != 1 )
    {
      continue;
    }
    break;
  }
  v60 = v92;
LABEL_110:
  v70 = (struct tagSMWP *)InternalBeginDeferWindowPos(2 * (unsigned int)v96, v10);
  if ( v70 )
  {
    v71 = *v60;
    if ( *v60 == 1 )
    {
LABEL_116:
      xxxEndDeferWindowPosEx(v70, 1);
    }
    else
    {
      while ( 1 )
      {
        if ( v71 )
        {
          v74 = HMValidateHandleNoSecure(v71, 1);
          if ( v74 )
          {
            v75 = W32GetUserSessionState(v73, v72);
            v76 = (int *)GetProp(v74, *(unsigned __int16 *)(v75 + 42534), 1u);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>((RECT *)BugCheckParameter3, v74);
            v79 = *(_QWORD *)(W32GetUserSessionState(v78, v77) + 21056);
            v80 = *(_DWORD *)(v79 + 2128);
            v82 = W32GetUserSessionState(v79, v81);
            v70 = (struct tagSMWP *)_DeferWindowPos(
                                      (__int64)v70,
                                      v74,
                                      0LL,
                                      *v76,
                                      v76[1],
                                      *(_DWORD *)(*(_QWORD *)(v82 + 21056) + 2124LL),
                                      v80,
                                      276,
                                      0);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v83);
            if ( !v70 )
            {
              break;
            }
          }
        }
        v71 = *++v60;
        if ( *v60 == 1 )
        {
          goto LABEL_116;
        }
      }
    }
  }
  FreeHwndList(v94, v69);
  return v96;
}
