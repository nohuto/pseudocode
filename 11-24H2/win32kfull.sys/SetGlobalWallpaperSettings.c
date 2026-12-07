/*
 * XREFs of ?SetGlobalWallpaperSettings@@YAHPEBUtagWALLPAPERSETTINGS@@@Z
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ReleaseWallpaperSettings
 */

__int64 __fastcall SetGlobalWallpaperSettings(const struct tagWALLPAPERSETTINGS *a1)
{
  const struct tagWALLPAPERSETTINGS *v1; // rdi
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 UserSessionState; // rax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  _OWORD *v30; // rcx
  __int64 v31; // rax
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  _BYTE v47[528]; // [rsp+20h] [rbp-218h] BYREF

  v1 = a1;
  v2 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 50304) )
  {
    if ( **(_DWORD **)(W32GetUserSessionState(v3) + 50304) == 1 )
    {
      v5 = 4LL;
      v6 = 4LL;
      v7 = v47;
      do
      {
        v8 = *((_OWORD *)v1 + 1);
        *v7 = *(_OWORD *)v1;
        v9 = *((_OWORD *)v1 + 2);
        v7[1] = v8;
        v10 = *((_OWORD *)v1 + 3);
        v7[2] = v9;
        v11 = *((_OWORD *)v1 + 4);
        v7[3] = v10;
        v12 = *((_OWORD *)v1 + 5);
        v7[4] = v11;
        v13 = *((_OWORD *)v1 + 6);
        v7[5] = v12;
        v14 = *((_OWORD *)v1 + 7);
        v1 = (const struct tagWALLPAPERSETTINGS *)((char *)v1 + 128);
        v7[6] = v13;
        v7 += 8;
        *(v7 - 1) = v14;
        --v6;
      }
      while ( v6 );
      *(_DWORD *)v7 = *(_DWORD *)v1;
      v15 = *(_OWORD **)(W32GetUserSessionState(v7) + 50304);
      v16 = v47;
      do
      {
        v17 = v16[1];
        *v15 = *v16;
        v18 = v16[2];
        v15[1] = v17;
        v19 = v16[3];
        v15[2] = v18;
        v20 = v16[4];
        v15[3] = v19;
        v21 = v16[5];
        v15[4] = v20;
        v22 = v16[6];
        v15[5] = v21;
        v23 = v16[7];
        v16 += 8;
        v15[6] = v22;
        v15 += 8;
        *(v15 - 1) = v23;
        --v5;
      }
      while ( v5 );
LABEL_14:
      v2 = 1;
      *(_DWORD *)v15 = *(_DWORD *)v16;
      return v2;
    }
    UserSessionState = W32GetUserSessionState(v4);
    ReleaseWallpaperSettings(*(_DWORD **)(UserSessionState + 50304));
    *(_QWORD *)(W32GetUserSessionState(v25) + 50304) = 0LL;
  }
  v26 = Win32AllocPoolZInit(516LL, 1347908437LL);
  *(_QWORD *)(W32GetUserSessionState(v27) + 50304) = v26;
  if ( *(_QWORD *)(W32GetUserSessionState(v28) + 50304) )
  {
    v29 = 4LL;
    v30 = v47;
    v31 = 4LL;
    do
    {
      v32 = *((_OWORD *)v1 + 1);
      *v30 = *(_OWORD *)v1;
      v33 = *((_OWORD *)v1 + 2);
      v30[1] = v32;
      v34 = *((_OWORD *)v1 + 3);
      v30[2] = v33;
      v35 = *((_OWORD *)v1 + 4);
      v30[3] = v34;
      v36 = *((_OWORD *)v1 + 5);
      v30[4] = v35;
      v37 = *((_OWORD *)v1 + 6);
      v30[5] = v36;
      v38 = *((_OWORD *)v1 + 7);
      v1 = (const struct tagWALLPAPERSETTINGS *)((char *)v1 + 128);
      v30[6] = v37;
      v30 += 8;
      *(v30 - 1) = v38;
      --v31;
    }
    while ( v31 );
    *(_DWORD *)v30 = *(_DWORD *)v1;
    v15 = *(_OWORD **)(W32GetUserSessionState(v30) + 50304);
    v16 = v47;
    do
    {
      v39 = v16[1];
      *v15 = *v16;
      v40 = v16[2];
      v15[1] = v39;
      v41 = v16[3];
      v15[2] = v40;
      v42 = v16[4];
      v15[3] = v41;
      v43 = v16[5];
      v15[4] = v42;
      v44 = v16[6];
      v15[5] = v43;
      v45 = v16[7];
      v16 += 8;
      v15[6] = v44;
      v15 += 8;
      *(v15 - 1) = v45;
      --v29;
    }
    while ( v29 );
    goto LABEL_14;
  }
  return v2;
}
