/*
 * XREFs of ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     __security_check_cookie
 *     FillRect
 *     GreExtTextOutW
 *     GrePolyPatBlt
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall DrawBox(Gre::Base *a1, LPCRECT a2, __int16 a3)
{
  unsigned __int16 *v3; // r14
  int v5; // r15d
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  _DWORD *v12; // rcx
  int v13; // ebx
  const wchar_t *v14; // rax
  HBRUSH v15; // r8
  LONG top; // r9d
  int v17; // r10d
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r12d
  unsigned int v21; // r13d
  int v22; // r15d
  unsigned __int16 *v23; // r14
  __int64 i; // rbx
  __int64 v25; // rcx
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rcx
  __int64 UserSessionState; // rax
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int16 *v35; // [rsp+28h] [rbp-58h]
  int v36; // [rsp+40h] [rbp-40h]
  int v37; // [rsp+44h] [rbp-3Ch]
  _DWORD v38[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v39; // [rsp+58h] [rbp-28h]
  int v40; // [rsp+60h] [rbp-20h]
  __int64 v41; // [rsp+64h] [rbp-1Ch]
  __int64 v42; // [rsp+6Ch] [rbp-14h]

  v3 = L"nmlkji";
  v5 = a3 & 0x708;
  if ( (a3 & 2) != 0 )
  {
    v42 = 0LL;
    v13 = 0;
    v41 = 0LL;
    v40 = 0;
    v15 = *(HBRUSH *)(W32GetUserSessionState(a1) + 44240);
    goto LABEL_11;
  }
  v8 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
  if ( (a3 & 0xC000) != 0 )
  {
    v11 = v8[1148];
    LODWORD(v42) = v11;
    HIDWORD(v41) = v11;
    LODWORD(v41) = v11;
  }
  else
  {
    LODWORD(v41) = v8[1164];
    v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
    HIDWORD(v41) = *(_DWORD *)(v9 + 4652);
    v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
    LODWORD(v42) = *(_DWORD *)(v10 + 4648);
    v8 = *(_DWORD **)(W32GetUserSessionState(v10) + 21056);
    v11 = v8[1158];
  }
  HIDWORD(v42) = v11;
  v12 = *(_DWORD **)(W32GetUserSessionState(v8) + 21056);
  if ( (a3 & 0x300) != 0 )
  {
    v13 = v12[1157];
  }
  else if ( v5 == 1032 )
  {
    v13 = v12[1162];
  }
  else
  {
    v13 = v12[1147];
  }
  v40 = v13;
  if ( (a3 & 1) != 0 )
  {
    v15 = *(HBRUSH *)(W32GetUserSessionState(v12) + 44248);
LABEL_11:
    FillRect((HDC)a1, a2, v15);
    goto LABEL_12;
  }
  v14 = L"gfedcb";
  if ( (a3 & 4) != 0 )
  {
    v14 = (const wchar_t *)L"nmlkji";
  }
  v3 = (unsigned __int16 *)v14;
LABEL_12:
  top = a2->top;
  v17 = a2->bottom - top;
  v18 = a2->right - a2->left;
  v37 = v17;
  v36 = v18;
  v19 = (unsigned int)v18;
  if ( v18 >= v17 )
  {
    v19 = (unsigned int)v17;
  }
  v20 = a2->left + (v18 - (int)v19) / 2;
  v21 = top + (v17 - (int)v19) / 2;
  if ( v5 == 1032
    && ((v29 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056), *(_WORD *)(v29 + 6996) < 8u)
     || (v29 = *(_QWORD *)(W32GetUserSessionState(v29) + 21056), *(_DWORD *)(v29 + 4648) == 0xFFFFFF)) )
  {
    UserSessionState = W32GetUserSessionState(v29);
    v31 = GreSetBkColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4648LL));
    v33 = W32GetUserSessionState(v32);
    v22 = GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(v33 + 21056) + 4628LL));
    v38[0] = v20;
    v38[2] = v36;
    v38[3] = v37;
    v38[1] = v21;
    v39 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v34) + 21056) + 4944LL);
    GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v38, 1);
    GreSetBkColor(a1, v31);
  }
  else
  {
    v22 = GreSetTextColor(a1, v13);
    GreExtTextOutW((__int64)a1, v20, v21, 0, 0LL, v3, 1u);
  }
  v23 = v3 + 1;
  for ( i = 1LL; i < 5; ++i )
  {
    GreSetTextColor(a1, *(&v40 + i));
    v35 = v23++;
    GreExtTextOutW((__int64)a1, v20, v21, 0, 0LL, v35, 1u);
  }
  if ( (a3 & 0x400) != 0 )
  {
    v27 = W32GetUserSessionState(v25);
    if ( (a3 & 0x108) != 0 )
    {
      v28 = *(_DWORD *)(*(_QWORD *)(v27 + 21056) + 4632LL);
    }
    else if ( (a3 & 0x1000) != 0 )
    {
      v28 = *(_DWORD *)(*(_QWORD *)(v27 + 21056) + 4672LL);
    }
    else
    {
      v28 = *(_DWORD *)(*(_QWORD *)(v27 + 21056) + 4600LL);
    }
    GreSetTextColor(a1, v28);
    FlipUserTextOutW(a1, v20, v21, v23);
  }
  GreSetTextColor(a1, v22);
  return 1LL;
}
