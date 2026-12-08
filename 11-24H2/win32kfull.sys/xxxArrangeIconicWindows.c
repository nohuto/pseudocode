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
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // r12d
  int v7; // r13d
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 UserSessionState; // rax
  _DWORD *Prop; // rax
  _DWORD *v17; // rbx
  int v18; // edx
  int v19; // edi
  int v20; // r14d
  int v21; // r15d
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // eax
  __int64 *v31; // r12
  int v32; // esi
  __int64 *v33; // r13
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rbx
  __int64 v37; // rax
  ULONG_PTR v38; // rdi
  int v39; // esi
  int v40; // r14d
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rcx
  bool v47; // cc
  bool v48; // cc
  bool v49; // cc
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 *v52; // r12
  __int64 *v53; // rbx
  __int64 v54; // rax
  int v55; // r12d
  int v56; // r13d
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  struct tagSMWP *v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r14
  __int64 v66; // rax
  int *v67; // rdi
  __int64 v68; // rcx
  __int64 v69; // rcx
  int v70; // ebx
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v74; // [rsp+50h] [rbp-39h]
  int v75; // [rsp+60h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-21h] BYREF
  int v77; // [rsp+78h] [rbp-11h]
  int v78; // [rsp+7Ch] [rbp-Dh]
  int v79; // [rsp+80h] [rbp-9h]
  int v80; // [rsp+84h] [rbp-5h]
  __int64 *v81; // [rsp+88h] [rbp-1h]
  __int64 v82; // [rsp+90h] [rbp+7h]
  struct tagBWL *v83; // [rsp+98h] [rbp+Fh]
  bool v84; // [rsp+F0h] [rbp+67h]
  unsigned __int16 v85; // [rsp+F8h] [rbp+6Fh]
  int v86; // [rsp+100h] [rbp+77h]
  int v87; // [rsp+108h] [rbp+7Fh]

  v2 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v85 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v78 = 0;
  v79 = 0;
  v87 = 0;
  v75 = 0;
  v80 = 0;
  v77 = 0;
  v86 = 0;
  v83 = BuildHwndList(v2, 2, 0LL, 1);
  v3 = v83;
  if ( !v83 )
  {
    return 0LL;
  }
  v84 = IsTrayWindow(*((_QWORD **)a1 + 14), 1);
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  v6 = *(_DWORD *)(v5 + 2084);
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2088LL);
  InternalGetRealClientRect(a1, (tagRECT *)BugCheckParameter3, 1, 0LL, 1);
  v81 = (__int64 *)((char *)v3 + 32);
  v9 = (_QWORD *)((char *)v3 + 32);
  v10 = *((_QWORD *)v3 + 4);
  if ( v10 == 1 )
  {
LABEL_119:
    FreeHwndList(v3);
    return 0LL;
  }
  v11 = HIDWORD(BugCheckParameter3[1]);
  do
  {
    LOBYTE(v8) = 1;
    v12 = HMValidateHandleNoSecure(v10, v8);
    v14 = v12;
    if ( !v12 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_9;
    }
    UserSessionState = W32GetUserSessionState(v13);
    Prop = (_DWORD *)GetProp(v14, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    v17 = Prop;
    if ( !Prop )
    {
      goto LABEL_9;
    }
    v18 = Prop[4];
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0x20) == 0 )
    {
      v8 = v18 & 0xFFFFFFEF;
      Prop[4] = v8;
      Prop[1] = -1;
      *Prop = -1;
LABEL_9:
      *v9 = 0LL;
LABEL_10:
      v19 = BugCheckParameter3[1];
      goto LABEL_11;
    }
    ++v85;
    Prop[4] = v18 & 0xFFFFFFFE;
    *Prop = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 88LL);
    Prop[1] = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 92LL);
    ScreenToClient((__int64)a1, Prop);
    v13 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
    if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) < 2 )
    {
      v13 = (unsigned int)(v11 + v7 / 2 - v17[1]);
      v8 = (unsigned int)((v11 + v7 / 2 - v17[1]) % v7 - (v7 / 2 - v17[1]));
      v17[1] = v8;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) == 2 || (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) == 3 )
    {
      v13 = 2LL;
      v8 = (unsigned int)((v17[1] + v7 / 2) >> 31);
      LODWORD(v8) = (v17[1] + v7 / 2) % v7;
      v17[1] = v17[1] + v7 / 2 - v8;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) == 4 )
    {
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) != 5 )
    {
      v8 = (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) - 6;
      if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) == 6 )
      {
LABEL_23:
        v13 = 2LL;
        v8 = (unsigned int)((*v17 + v6 / 2) >> 31);
        LODWORD(v8) = (*v17 + v6 / 2) % v6;
        *v17 = *v17 + v6 / 2 - v8;
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(v13 + 2120) & 0xFFFFFFF7) != 7 )
      {
        goto LABEL_10;
      }
    }
    v19 = BugCheckParameter3[1];
    v13 = (unsigned int)(v6 / 2 - *v17 + LODWORD(BugCheckParameter3[1]));
    v8 = (unsigned int)((v6 / 2 - *v17 + LODWORD(BugCheckParameter3[1])) % v6 - (v6 / 2 - *v17));
    *v17 = v8;
LABEL_11:
    v10 = *++v9;
  }
  while ( *v9 != 1LL );
  if ( !v85 )
  {
    v3 = v83;
    goto LABEL_119;
  }
  if ( v84 )
  {
    v20 = -32000;
    v74 = 0xFFFF8300FFFF8300uLL;
    v21 = -32000;
    goto LABEL_93;
  }
  v23 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
  if ( (*(_DWORD *)(v23 + 2120) & 1) != 0 )
  {
    v78 = v19 - v6;
    v87 = -v6;
    v20 = v19 - v6;
    LODWORD(v74) = v19 - v6;
  }
  else
  {
    v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
    v87 = v6;
    v23 = *(_QWORD *)(W32GetUserSessionState(v25) + 21056);
    v78 = LODWORD(BugCheckParameter3[0]) + *(_DWORD *)(v24 + 2084) - *(_DWORD *)(v23 + 2124);
    v20 = v78;
    LODWORD(v74) = v78;
  }
  v26 = W32GetUserSessionState(v23);
  v27 = 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v26 + 21056) + 2120LL) & 2) != 0 )
  {
    v28 = *(_QWORD *)(W32GetUserSessionState(2LL) + 21056);
    v75 = v7;
    v27 = *(_QWORD *)(W32GetUserSessionState(v29) + 21056);
    v79 = HIDWORD(BugCheckParameter3[0]) + *(_DWORD *)(v28 + 2088) - *(_DWORD *)(v27 + 2128);
    v21 = v79;
    HIDWORD(v74) = v79;
  }
  else
  {
    v75 = -v7;
    v21 = v11 - v7;
    v79 = v21;
    HIDWORD(v74) = v21;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27) + 21056) + 2120LL) & 4) != 0 )
  {
    v8 = (unsigned int)(SHIDWORD(BugCheckParameter3[1]) >> 31);
    v86 = 0;
    LODWORD(v8) = SHIDWORD(BugCheckParameter3[1]) % v7;
    v30 = SHIDWORD(BugCheckParameter3[1]) / v7;
  }
  else
  {
    v86 = 1;
    v8 = (unsigned int)(v19 >> 31);
    LODWORD(v8) = v19 % v6;
    v30 = v19 / v6;
  }
  v31 = v81;
  v32 = v30;
  v33 = v81;
  if ( v30 < 1 )
  {
    v32 = 1;
  }
  v34 = *v81;
  v77 = v32;
  v80 = v32;
  if ( v34 != 1 )
  {
    while ( 1 )
    {
      if ( !v34 )
      {
        goto LABEL_91;
      }
      LOBYTE(v8) = 1;
      v82 = HMValidateHandleNoSecure(v34, v8);
      v36 = (__int64 *)v82;
      if ( !v82 )
      {
        goto LABEL_91;
      }
      v37 = W32GetUserSessionState(v35);
      v38 = *(_QWORD *)GetProp((__int64)v36, *(unsigned __int16 *)(v37 + 42534), 1u);
      BugCheckParameter3[0] = v38;
      if ( v31 >= v33 )
      {
        goto LABEL_89;
      }
      v39 = HIDWORD(BugCheckParameter3[0]);
      v40 = 0;
      do
      {
        if ( !*v31 )
        {
          goto LABEL_82;
        }
        LOBYTE(v8) = 1;
        v42 = HMValidateHandleNoSecure(*v31, v8);
        if ( !v42 )
        {
          goto LABEL_82;
        }
        v43 = W32GetUserSessionState(v41);
        v44 = *(_QWORD *)GetProp(v42, *(unsigned __int16 *)(v43 + 42534), 1u);
        v46 = *(_QWORD *)(W32GetUserSessionState(v45) + 21056);
        v8 = *(_DWORD *)(v46 + 2120) & 0xFFFFFFF7;
        if ( (*(_DWORD *)(v46 + 2120) & 0xFFFFFFF7) == 0 )
        {
          v47 = SHIDWORD(v44) < v39;
          if ( HIDWORD(v44) == v39 )
          {
            if ( (int)v44 > (int)v38 )
            {
              break;
            }
            v47 = SHIDWORD(v44) < v39;
          }
LABEL_80:
          if ( v47 )
          {
            break;
          }
          goto LABEL_81;
        }
        v8 = (unsigned int)(v8 - 1);
        if ( (_DWORD)v8 )
        {
          v8 = (unsigned int)(v8 - 1);
          if ( !(_DWORD)v8 )
          {
            v48 = SHIDWORD(v44) <= v39;
            if ( HIDWORD(v44) != v39 )
            {
              goto LABEL_64;
            }
            if ( (int)v44 > (int)v38 )
            {
              goto LABEL_65;
            }
            goto LABEL_71;
          }
          v8 = (unsigned int)(v8 - 1);
          if ( !(_DWORD)v8 )
          {
            v48 = SHIDWORD(v44) <= v39;
            if ( HIDWORD(v44) != v39 )
            {
              goto LABEL_64;
            }
            if ( (int)v44 < (int)v38 )
            {
              goto LABEL_65;
            }
LABEL_71:
            v48 = SHIDWORD(v44) <= v39;
            goto LABEL_64;
          }
          v8 = (unsigned int)(v8 - 1);
          if ( !(_DWORD)v8 )
          {
            v48 = (int)v44 <= (int)v38;
            if ( (_DWORD)v44 == (_DWORD)v38 )
            {
              if ( SHIDWORD(v44) >= v39 )
              {
                goto LABEL_63;
              }
              goto LABEL_65;
            }
            goto LABEL_64;
          }
          v8 = (unsigned int)(v8 - 1);
          if ( (_DWORD)v8 )
          {
            v8 = (unsigned int)(v8 - 1);
            if ( !(_DWORD)v8 )
            {
              v48 = (int)v44 <= (int)v38;
              if ( (_DWORD)v44 == (_DWORD)v38 )
              {
                if ( SHIDWORD(v44) <= v39 )
                {
LABEL_63:
                  v48 = (int)v44 <= (int)v38;
                  goto LABEL_64;
                }
LABEL_65:
                v40 = 1;
                goto LABEL_81;
              }
LABEL_64:
              if ( v48 )
              {
                goto LABEL_81;
              }
              goto LABEL_65;
            }
            if ( (_DWORD)v8 != 1 )
            {
              goto LABEL_81;
            }
            v47 = (int)v44 < (int)v38;
            if ( (_DWORD)v44 == (_DWORD)v38 )
            {
              if ( SHIDWORD(v44) > v39 )
              {
                break;
              }
              v47 = (int)v44 < (int)v38;
            }
            goto LABEL_80;
          }
          v49 = (int)v44 < (int)v38;
          if ( (_DWORD)v44 == (_DWORD)v38 )
          {
            if ( SHIDWORD(v44) < v39 )
            {
              goto LABEL_65;
            }
            v49 = (int)v44 < (int)v38;
          }
        }
        else
        {
          v49 = SHIDWORD(v44) < v39;
          if ( HIDWORD(v44) == v39 )
          {
            if ( (int)v44 < (int)v38 )
            {
              goto LABEL_65;
            }
            v49 = SHIDWORD(v44) < v39;
          }
        }
        if ( v49 )
        {
          goto LABEL_65;
        }
LABEL_81:
        if ( v40 )
        {
          break;
        }
LABEL_82:
        ++v31;
      }
      while ( v31 < v33 );
      v36 = (__int64 *)v82;
      if ( v31 < v33 )
      {
        do
        {
          v8 = _HMObjectFromHandle(*v31);
          v50 = 0LL;
          if ( v36 )
          {
            v50 = *v36;
          }
          *v31++ = v50;
          v36 = (__int64 *)v8;
        }
        while ( v31 < v33 );
        if ( !v8 )
        {
          v51 = 0LL;
          goto LABEL_90;
        }
      }
LABEL_89:
      v51 = *v36;
LABEL_90:
      v31 = v81;
      *v33 = v51;
LABEL_91:
      v34 = *++v33;
      if ( *v33 == 1 )
      {
        v20 = v74;
        v21 = HIDWORD(v74);
LABEL_93:
        v32 = v77;
        break;
      }
    }
  }
  v52 = v81;
  v53 = v81;
  v54 = *v81;
  if ( *v81 == 1 )
  {
    goto LABEL_110;
  }
  v55 = v78;
  v56 = v79;
  while ( 2 )
  {
    if ( v54 )
    {
      LOBYTE(v8) = 1;
      v58 = HMValidateHandleNoSecure(v54, v8);
      if ( v58 )
      {
        v59 = W32GetUserSessionState(v57);
        v60 = GetProp(v58, *(unsigned __int16 *)(v59 + 42534), 1u);
        if ( v60 )
        {
          *(_DWORD *)(v60 + 16) |= 0x10u;
          *(_QWORD *)v60 = v74;
        }
        if ( !v84 )
        {
          if ( --v32 > 0 )
          {
            if ( v86 )
            {
              v20 += v87;
              LODWORD(v74) = v20;
            }
            else
            {
LABEL_104:
              v21 += v75;
              HIDWORD(v74) = v21;
            }
          }
          else
          {
            v32 = v80;
            if ( v86 )
            {
              v20 = v55;
              LODWORD(v74) = v55;
              goto LABEL_104;
            }
            v20 += v87;
            v21 = v56;
            v74 = __PAIR64__(v56, v20);
          }
        }
      }
    }
    v54 = *++v53;
    if ( *v53 != 1 )
    {
      continue;
    }
    break;
  }
  v52 = v81;
LABEL_110:
  v62 = (struct tagSMWP *)InternalBeginDeferWindowPos(2 * (unsigned int)v85);
  if ( v62 )
  {
    v63 = *v52;
    if ( *v52 == 1 )
    {
LABEL_116:
      xxxEndDeferWindowPosEx(v62, 1LL);
    }
    else
    {
      while ( 1 )
      {
        if ( v63 )
        {
          LOBYTE(v61) = 1;
          v65 = HMValidateHandleNoSecure(v63, v61);
          if ( v65 )
          {
            v66 = W32GetUserSessionState(v64);
            v67 = (int *)GetProp(v65, *(unsigned __int16 *)(v66 + 42534), 1u);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>((RECT *)BugCheckParameter3, v65);
            v69 = *(_QWORD *)(W32GetUserSessionState(v68) + 21056);
            v70 = *(_DWORD *)(v69 + 2128);
            v71 = W32GetUserSessionState(v69);
            v62 = (struct tagSMWP *)_DeferWindowPos(
                                      (__int64)v62,
                                      v65,
                                      0LL,
                                      *v67,
                                      v67[1],
                                      *(_DWORD *)(*(_QWORD *)(v71 + 21056) + 2124LL),
                                      v70,
                                      276,
                                      0);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v72);
            if ( !v62 )
            {
              break;
            }
          }
        }
        v63 = *++v52;
        if ( *v52 == 1 )
        {
          goto LABEL_116;
        }
      }
    }
  }
  FreeHwndList(v83);
  return v85;
}
