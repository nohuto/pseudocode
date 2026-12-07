/*
 * XREFs of ParkIcon
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserGetWindowMinimizeRect
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     _GetProp
 *     GetRect
 *     InternalGetRealClientRect
 *     IntersectRect
 */

int __fastcall ParkIcon(const struct tagWND *a1, LONG *a2)
{
  int v4; // esi
  __int64 v5; // rcx
  int v6; // r13d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  LONG v11; // r14d
  LONG v12; // edi
  __int64 v13; // rcx
  LONG v14; // r15d
  LONG v15; // ebx
  __int64 v16; // rcx
  int v17; // r13d
  __int64 Prop; // rax
  const struct tagWND *v19; // rsi
  int v20; // r12d
  int v21; // r14d
  int v22; // r15d
  __int64 UserSessionState; // rax
  LONG v24; // ecx
  LONG v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rcx
  int v29; // [rsp+30h] [rbp-39h]
  int v30; // [rsp+34h] [rbp-35h]
  tagRECT rcDst; // [rsp+38h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+48h] [rbp-21h] BYREF
  int v33; // [rsp+58h] [rbp-11h]
  LONG v34; // [rsp+5Ch] [rbp-Dh]
  LONG v35; // [rsp+60h] [rbp-9h]
  int v36; // [rsp+64h] [rbp-5h]
  int v37; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h]
  const struct tagWND **v39; // [rsp+78h] [rbp+Fh]
  int v42; // [rsp+E0h] [rbp+77h]
  int v43; // [rsp+E8h] [rbp+7Fh]

  *(_QWORD *)&rcSrc2.left = 0LL;
  rcDst = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 2084LL);
  v37 = v4;
  v6 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2088LL);
  v33 = v6;
  if ( IsTrayWindow(a1, 1) )
  {
    LODWORD(Prop) = -32000;
    *a2 = -32000;
    a2[1] = -32000;
    return Prop;
  }
  v39 = (const struct tagWND **)*((_QWORD *)a1 + 13);
  InternalGetRealClientRect((const struct tagWND *)v39, (__int64)&rcDst, 1, 0LL, 1);
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  if ( (*(_DWORD *)(v8 + 2120) & 1) != 0 )
  {
    v11 = rcDst.right - v4;
    v43 = -v4;
  }
  else
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
    v43 = v4;
    v8 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
    v11 = rcDst.left + *(_DWORD *)(v9 + 2084) - *(_DWORD *)(v8 + 2124);
  }
  rcSrc2.left = v11;
  v12 = v11;
  v34 = v11;
  v13 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  if ( (*(_DWORD *)(v13 + 2120) & 2) != 0 )
  {
    v26 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
    v29 = v6;
    v13 = *(_QWORD *)(W32GetUserSessionState(v27) + 21056);
    v14 = rcDst.top + *(_DWORD *)(v26 + 2088) - *(_DWORD *)(v13 + 2128);
  }
  else
  {
    v14 = rcDst.bottom - v6;
    v29 = -v6;
  }
  v15 = v14;
  v35 = v14;
  rcSrc2.top = v14;
  v16 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
  if ( (*(_DWORD *)(v16 + 2120) & 4) != 0 )
  {
    v17 = rcDst.bottom / v6;
    if ( v17 < 1 )
    {
      v17 = 1;
    }
    v38 = 0LL;
  }
  else
  {
    v38 = 1LL;
    v17 = rcDst.right / v4;
    if ( rcDst.right / v4 < 1 )
    {
      v17 = 1;
    }
  }
  v36 = v17;
  v30 = 0;
  v42 = v17;
  do
  {
    rcSrc2.right = v12 + v4;
    rcSrc2.bottom = v15 + v33;
    LODWORD(Prop) = (_DWORD)v39;
    v19 = v39[14];
    if ( !v19 )
    {
      break;
    }
    v20 = v37;
    v21 = v33;
    v22 = v30;
    do
    {
      Prop = *((_QWORD *)v19 + 5);
      LOBYTE(v16) = *(_BYTE *)(Prop + 31);
      if ( (v16 & 0x10) == 0 || v19 == a1 )
      {
        goto LABEL_13;
      }
      if ( (v16 & 0x20) != 0 )
      {
        GetRect(v19, (__int64)&rcDst, 66);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v16);
        Prop = GetProp((__int64)v19, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
        if ( !Prop )
        {
          goto LABEL_13;
        }
        v16 = *(_DWORD *)(Prop + 16) & 0x11;
        if ( (*(_BYTE *)(Prop + 16) & 0x11) != 0x11 )
        {
          goto LABEL_13;
        }
        v24 = *(_DWORD *)Prop;
        v25 = *(_DWORD *)(Prop + 4);
        rcDst.left = v24;
        rcDst.top = v25;
        rcDst.bottom = v21 + v25;
        rcDst.right = v20 + v24;
      }
      ++v22;
      LODWORD(Prop) = IntersectRect(&rcDst, &rcDst, &rcSrc2);
      if ( (_DWORD)Prop )
      {
        break;
      }
LABEL_13:
      v19 = (const struct tagWND *)*((_QWORD *)v19 + 11);
    }
    while ( v19 );
    v30 = v22;
    if ( !v19 )
    {
      break;
    }
    if ( --v42 )
    {
      if ( !v38 )
      {
LABEL_33:
        v15 += v29;
        goto LABEL_34;
      }
      v12 += v43;
      rcSrc2.left = v12;
    }
    else
    {
      v42 = v36;
      if ( v38 )
      {
        v12 = v34;
        rcSrc2.left = v34;
        goto LABEL_33;
      }
      v12 += v43;
      v15 = v35;
      rcSrc2.left = v12;
LABEL_34:
      rcSrc2.top = v15;
    }
    v4 = v37;
  }
  while ( v22 < 5000 );
  *a2 = v12;
  a2[1] = v15;
  return Prop;
}
