/*
 * XREFs of ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 * Callers:
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callees:
 *     ?IsKeyDownSpecified@@YAHEPEBE@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     __security_check_cookie
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall MapFlexibleKeys(unsigned __int64 a1, __int64 a2, struct DEVICEINFO *a3)
{
  unsigned int v3; // esi
  char v4; // bl
  unsigned __int64 v5; // r12
  unsigned int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // r14
  unsigned __int8 *v11; // r15
  unsigned __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int8 v15; // bl
  __int64 v16; // rdx
  __int64 UserSessionState; // rax
  int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // r13d
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  __int64 v43; // rdx
  __int64 v44; // rcx
  char v45; // bl
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned __int8 *v50; // rbx
  __int64 v51; // rdi
  unsigned __int8 *v52; // rbx
  __int64 v53; // rdi
  char v54; // [rsp+20h] [rbp-50h]
  unsigned int v55; // [rsp+24h] [rbp-4Ch]
  unsigned int v56; // [rsp+24h] [rbp-4Ch]
  unsigned __int64 v57; // [rsp+30h] [rbp-40h]
  _WORD v59[2]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v60; // [rsp+44h] [rbp-2Ch]
  __int16 v61; // [rsp+46h] [rbp-2Ah]
  int v62; // [rsp+48h] [rbp-28h]
  _DWORD v63[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v64[8]; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0;
  v4 = a2;
  v54 = a2;
  v5 = a1;
  v57 = a1;
  for ( i = 0; i < *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13928); ++i )
  {
    v10 = 16LL * i;
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 13920);
    if ( *(_BYTE *)(v10 + a1 + 1) == v4 )
    {
      a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 13920);
      if ( *(_BYTE *)(v10 + a1) == *(_BYTE *)v5 )
      {
        if ( *(__int16 *)(v5 + 2) < 0 && i == *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13932) )
        {
          *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13932) = -1;
          break;
        }
        v11 = (unsigned __int8 *)&unk_140280658;
        do
        {
          v12 = *v11;
          if ( (_BYTE)v12 == *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15009) )
          {
            *(_BYTE *)(W32GetUserSessionState(v14, v13) + 15009) = 0;
          }
          else
          {
            v15 = *(_BYTE *)((v12 >> 2) + W32GetUserSessionState(v14, v13) + 15420);
            UserSessionState = W32GetUserSessionState(v12 >> 2, v16);
            v18 = IsKeyDownSpecified(v12, (const unsigned __int8 *)(v10 + *(_QWORD *)(UserSessionState + 13920) + 2LL));
            a2 = (unsigned int)(1 << (2 * (v12 & 3)));
            a1 = ((unsigned __int8)a2 & v15) == 0;
            if ( (_DWORD)a1 == v18 )
            {
              break;
            }
          }
          ++v3;
          ++v11;
        }
        while ( v3 < 0xA );
        v5 = v57;
        if ( v3 >= 0xA )
        {
          break;
        }
        v4 = v54;
        v3 = 0;
      }
    }
  }
  if ( i >= *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13928) )
  {
    return 1LL;
  }
  v19 = 0;
  v61 = 0;
  v20 = 0;
  v63[0] = 0;
  if ( *(__int16 *)(v5 + 2) >= 0 )
  {
    v55 = 0;
    v21 = 16LL * i;
    do
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13920);
      if ( !*(_BYTE *)(v8 + v21 + 2) )
      {
        break;
      }
      v22 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13920);
      v25 = W32GetUserSessionState(v24, v23);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v25 + 13920) + v21 + 2),
                            (const unsigned __int8 *)(16LL * i + v22 + 10)) )
      {
        v26 = W32GetUserSessionState(v8, v7);
        v27 = v19++;
        v64[v27] = *(_BYTE *)(*(_QWORD *)(v26 + 13920) + v21 + 2);
        v29 = W32GetUserSessionState(v27, v28);
        LOBYTE(v30) = 1;
        SendKeyUpDown(*(_BYTE *)(*(_QWORD *)(v29 + 13920) + v21 + 2), v30);
      }
      ++v21;
      ++v55;
    }
    while ( v55 < 6 );
    v31 = 16LL * i;
    v56 = 0;
    v20 = v63[0];
    do
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13920);
      if ( !*(_BYTE *)(17LL * i + v8 + 10) )
      {
        break;
      }
      v32 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13920);
      v35 = W32GetUserSessionState(v34, v33);
      if ( !(unsigned int)IsKeyDownSpecified(
                            *(_BYTE *)(*(_QWORD *)(v35 + 13920) + v31 + 10),
                            (const unsigned __int8 *)(16LL * i + v32 + 2)) )
      {
        v36 = W32GetUserSessionState(v8, v7);
        v37 = v20++;
        *((_BYTE *)v63 + v37) = *(_BYTE *)(*(_QWORD *)(v36 + 13920) + v31 + 10);
        v39 = W32GetUserSessionState(v37, v38);
        SendKeyUpDown(*(_BYTE *)(*(_QWORD *)(v39 + 13920) + v31 + 10), 0LL);
      }
      ++v31;
      ++v56;
    }
    while ( v56 < 6 );
    v5 = v57;
  }
  v62 = 0;
  v60 = 0;
  v41 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13920);
  if ( *(_BYTE *)(v41 + 16LL * i + 9) == 0xE0 )
  {
    v42 = v60 | 2;
LABEL_35:
    v60 = v42;
    goto LABEL_36;
  }
  v41 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 13920);
  v42 = v60;
  if ( *(_BYTE *)(v41 + 16LL * i + 9) == 0xE1 )
  {
    v42 = v60 | 4;
    goto LABEL_35;
  }
LABEL_36:
  if ( *(__int16 *)(v5 + 2) < 0 )
  {
    v60 = v42 | 1;
  }
  v59[1] = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v41, v40) + 13920) + 16LL * i + 8);
  v59[0] = 0;
  ProcessKeyboardInputWorker(v59, a3, 0LL);
  if ( *(__int16 *)(v5 + 2) >= 0 )
  {
    v45 = *(_BYTE *)(W32GetUserSessionState(v44, v43) + 15008);
    *(_BYTE *)(W32GetUserSessionState(v47, v46) + 15009) = v45;
    *(_DWORD *)(W32GetUserSessionState(v49, v48) + 13932) = i;
  }
  if ( v19 )
  {
    v50 = v64;
    v51 = v19;
    do
    {
      SendKeyUpDown(*v50++, 0LL);
      --v51;
    }
    while ( v51 );
  }
  if ( v20 )
  {
    v52 = (unsigned __int8 *)v63;
    v53 = v20;
    do
    {
      LOBYTE(v43) = 1;
      SendKeyUpDown(*v52++, v43);
      --v53;
    }
    while ( v53 );
  }
  return 0LL;
}
