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
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r13d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  LONG v15; // r14d
  LONG v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  LONG v19; // r15d
  LONG v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r13d
  __int64 Prop; // rax
  const struct tagWND *v25; // rsi
  int v26; // r12d
  int v27; // r14d
  int v28; // r15d
  __int64 UserSessionState; // rax
  LONG v30; // ecx
  LONG v31; // eax
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v36; // [rsp+30h] [rbp-39h]
  int v37; // [rsp+34h] [rbp-35h]
  tagRECT rcDst; // [rsp+38h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+48h] [rbp-21h] BYREF
  int v40; // [rsp+58h] [rbp-11h]
  LONG v41; // [rsp+5Ch] [rbp-Dh]
  LONG v42; // [rsp+60h] [rbp-9h]
  int v43; // [rsp+64h] [rbp-5h]
  int v44; // [rsp+68h] [rbp-1h]
  __int64 v45; // [rsp+70h] [rbp+7h]
  const struct tagWND **v46; // [rsp+78h] [rbp+Fh]
  int v49; // [rsp+E0h] [rbp+77h]
  int v50; // [rsp+E8h] [rbp+7Fh]

  *(_QWORD *)&rcSrc2.left = 0LL;
  rcDst = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 2084LL);
  v44 = v4;
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 2088LL);
  v40 = v7;
  if ( IsTrayWindow(a1, 1) )
  {
    LODWORD(Prop) = -32000;
    *a2 = -32000;
    a2[1] = -32000;
    return Prop;
  }
  v46 = (const struct tagWND **)*((_QWORD *)a1 + 13);
  InternalGetRealClientRect((const struct tagWND *)v46, (__int64)&rcDst, 1, 0LL, 1);
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
  if ( (*(_DWORD *)(v11 + 2120) & 1) != 0 )
  {
    v15 = rcDst.right - v4;
    v50 = -v4;
  }
  else
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
    v50 = v4;
    v11 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
    v15 = rcDst.left + *(_DWORD *)(v12 + 2084) - *(_DWORD *)(v11 + 2124);
  }
  rcSrc2.left = v15;
  v16 = v15;
  v41 = v15;
  v18 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
  if ( (*(_DWORD *)(v18 + 2120) & 2) != 0 )
  {
    v32 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056);
    v36 = v7;
    v18 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 21056);
    v19 = rcDst.top + *(_DWORD *)(v32 + 2088) - *(_DWORD *)(v18 + 2128);
  }
  else
  {
    v19 = rcDst.bottom - v7;
    v36 = -v7;
  }
  v20 = v19;
  v42 = v19;
  rcSrc2.top = v19;
  v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056);
  if ( (*(_DWORD *)(v21 + 2120) & 4) != 0 )
  {
    v22 = (unsigned int)(rcDst.bottom >> 31);
    LODWORD(v22) = rcDst.bottom % v7;
    v23 = rcDst.bottom / v7;
    if ( v23 < 1 )
    {
      v23 = 1;
    }
    v45 = 0LL;
  }
  else
  {
    v22 = (unsigned int)(rcDst.right >> 31);
    v45 = 1LL;
    LODWORD(v22) = rcDst.right % v4;
    v23 = rcDst.right / v4;
    if ( rcDst.right / v4 < 1 )
    {
      v23 = 1;
    }
  }
  v43 = v23;
  v37 = 0;
  v49 = v23;
  do
  {
    rcSrc2.right = v16 + v4;
    rcSrc2.bottom = v20 + v40;
    LODWORD(Prop) = (_DWORD)v46;
    v25 = v46[14];
    if ( !v25 )
    {
      break;
    }
    v26 = v44;
    v27 = v40;
    v28 = v37;
    do
    {
      Prop = *((_QWORD *)v25 + 5);
      LOBYTE(v21) = *(_BYTE *)(Prop + 31);
      if ( (v21 & 0x10) == 0 || v25 == a1 )
      {
        goto LABEL_13;
      }
      if ( (v21 & 0x20) != 0 )
      {
        GetRect(v25, (__int64)&rcDst, 66);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v21, v22);
        Prop = GetProp((__int64)v25, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
        if ( !Prop )
        {
          goto LABEL_13;
        }
        v21 = *(_DWORD *)(Prop + 16) & 0x11;
        if ( (*(_BYTE *)(Prop + 16) & 0x11) != 0x11 )
        {
          goto LABEL_13;
        }
        v30 = *(_DWORD *)Prop;
        v31 = *(_DWORD *)(Prop + 4);
        rcDst.left = v30;
        rcDst.top = v31;
        rcDst.bottom = v27 + v31;
        rcDst.right = v26 + v30;
      }
      ++v28;
      LODWORD(Prop) = IntersectRect(&rcDst, &rcDst, &rcSrc2);
      if ( (_DWORD)Prop )
      {
        break;
      }
LABEL_13:
      v25 = (const struct tagWND *)*((_QWORD *)v25 + 11);
    }
    while ( v25 );
    v37 = v28;
    if ( !v25 )
    {
      break;
    }
    if ( --v49 )
    {
      if ( !v45 )
      {
LABEL_33:
        v20 += v36;
        goto LABEL_34;
      }
      v16 += v50;
      rcSrc2.left = v16;
    }
    else
    {
      v49 = v43;
      if ( v45 )
      {
        v16 = v41;
        rcSrc2.left = v41;
        goto LABEL_33;
      }
      v16 += v50;
      v20 = v42;
      rcSrc2.left = v16;
LABEL_34:
      rcSrc2.top = v20;
    }
    v4 = v44;
  }
  while ( v28 < 5000 );
  *a2 = v16;
  a2[1] = v20;
  return Prop;
}
