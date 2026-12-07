/*
 * XREFs of ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxDrawMenuItem
 *     xxxMenuDraw
 * Callees:
 *     __security_check_cookie
 *     GrePolyPatBlt
 */

void __fastcall MNDrawInsertionBar(Gre::Base *a1, struct tagITEM *a2)
{
  int v3; // r14d
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // r13d
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r15d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v19; // rdi
  __int64 v20; // kr00_8
  int v21; // eax
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rdx
  _DWORD v26[4]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  int v28; // [rsp+60h] [rbp-11h]
  int v29; // [rsp+64h] [rbp-Dh]
  int v30; // [rsp+68h] [rbp-9h]
  unsigned int v31; // [rsp+6Ch] [rbp-5h]
  __int64 v32; // [rsp+70h] [rbp-1h]
  int v33; // [rsp+78h] [rbp+7h]
  int v34; // [rsp+7Ch] [rbp+Bh]
  int v35; // [rsp+80h] [rbp+Fh]
  int v36; // [rsp+84h] [rbp+13h]
  __int64 v37; // [rsp+88h] [rbp+17h]

  v3 = *(_DWORD *)(*(_QWORD *)a2 + 4LL);
  if ( v3 < 0 || (v3 & 0x40000000) != 0 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)a2 + 64LL);
    v26[0] = v4 + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 2168LL);
    v5 = *(_QWORD *)(W32GetUserSessionState(v26[0]) + 21056);
    v6 = *(_DWORD *)(v5 + 2168);
    v26[2] = v6;
    v7 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
    v8 = *(_QWORD *)a2;
    v9 = *(_DWORD *)(v7 + 2172);
    v26[3] = v9;
    if ( v3 >= 0 )
    {
      v10 = *(_DWORD *)(v8 + 68) + *(_DWORD *)(v8 + 76) - v9;
    }
    else
    {
      v10 = *(_DWORD *)(v8 + 68);
    }
    v26[1] = v10;
    v11 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
    v12 = *(_QWORD *)(v11 + 4800);
    v13 = *(_DWORD *)(*(_QWORD *)a2 + 64LL);
    v27 = v12;
    v14 = (unsigned int)(v13 + 2 * *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 21056) + 2168LL));
    v15 = *(_QWORD *)a2;
    v28 = v14;
    v16 = *(_DWORD *)(v15 + 72);
    v17 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
    v30 = v16 - 4 * *(_DWORD *)(v17 + 2168);
    UserSessionState = W32GetUserSessionState(v17);
    v19 = *(_DWORD **)a2;
    v20 = *(int *)(*(_QWORD *)(UserSessionState + 21056) + 2172LL);
    v31 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2172LL) / 2;
    if ( v3 >= 0 )
    {
      v21 = v19[17] + v19[19] - v20 / 2;
    }
    else
    {
      v21 = v19[17];
    }
    v22 = v19[16];
    v23 = v19[18];
    v29 = v21;
    v32 = v12;
    v35 = v6;
    v36 = v9;
    v24 = *(_QWORD *)(W32GetUserSessionState(v31) + 21056);
    v34 = v10;
    v37 = v12;
    v33 = v22 + v23 - 2 * *(_DWORD *)(v24 + 2168);
    GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v26, 3);
  }
}
