/*
 * XREFs of ?AllocateSessionGlobalsArea@Base@Gre@@YA_NXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     PALLOCMEM
 */

bool __fastcall Gre::Base::AllocateSessionGlobalsArea(Gre::Base *this)
{
  __int64 SessionState; // rbx
  __int64 v2; // r8
  _OWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  const char *v11; // r8
  __int128 v12; // xmm0
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rax
  __int128 v16; // xmm1
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm1

  SessionState = W32GetSessionState(this);
  v3 = (_OWORD *)PALLOCMEM(0x1680uLL, 826754887LL, v2);
  *(_QWORD *)(SessionState + 88) = v3;
  if ( v3 )
  {
    v5 = W32GetSessionState(v4);
    v6 = &unk_140275880;
    v7 = 3LL;
    v8 = *(_QWORD *)(v5 + 88);
    v9 = (_OWORD *)(v8 + 584);
    do
    {
      *v9 = *v6;
      v9[1] = v6[1];
      v9[2] = v6[2];
      v9[3] = v6[3];
      v9[4] = v6[4];
      v9[5] = v6[5];
      v9[6] = v6[6];
      v9 += 8;
      v10 = v6[7];
      v6 += 8;
      *(v9 - 1) = v10;
      --v7;
    }
    while ( v7 );
    v11 = "COSP";
    *v9 = *v6;
    v9[1] = v6[1];
    v9[2] = v6[2];
    v9[3] = v6[3];
    v12 = v6[4];
    *(_DWORD *)(v8 + 1272) = -1;
    v13 = v8 + 2248;
    *(_DWORD *)(v8 + 3672) = 3;
    v14 = 4LL;
    v9[4] = v12;
    *(_DWORD *)(v8 + 1240) = 1;
    *(_DWORD *)(v8 + 1244) = 1;
    *(_DWORD *)(v8 + 1248) = 1;
    *(_DWORD *)(v8 + 1252) = 1;
    *(_OWORD *)(v8 + 3676) = xmmword_140275CD0;
    *(_OWORD *)(v8 + 3692) = xmmword_140275CE0;
    *(_OWORD *)(v8 + 3708) = xmmword_140275CF0;
    *(_OWORD *)(v8 + 3724) = xmmword_140275D00;
    *(_OWORD *)(v8 + 3740) = xmmword_140275D10;
    *(_DWORD *)(v8 + 3756) = 0xFFFFFF;
    v15 = 4LL;
    do
    {
      *(_OWORD *)v13 = *(_OWORD *)v11;
      *(_OWORD *)(v13 + 16) = *((_OWORD *)v11 + 1);
      *(_OWORD *)(v13 + 32) = *((_OWORD *)v11 + 2);
      *(_OWORD *)(v13 + 48) = *((_OWORD *)v11 + 3);
      *(_OWORD *)(v13 + 64) = *((_OWORD *)v11 + 4);
      *(_OWORD *)(v13 + 80) = *((_OWORD *)v11 + 5);
      *(_OWORD *)(v13 + 96) = *((_OWORD *)v11 + 6);
      v13 += 128LL;
      v16 = *((_OWORD *)v11 + 7);
      v11 += 128;
      *(_OWORD *)(v13 - 16) = v16;
      --v15;
    }
    while ( v15 );
    *(_OWORD *)v13 = *(_OWORD *)v11;
    *(_OWORD *)(v13 + 16) = *((_OWORD *)v11 + 1);
    *(_OWORD *)(v13 + 32) = *((_OWORD *)v11 + 2);
    *(_OWORD *)(v13 + 48) = *((_OWORD *)v11 + 3);
    *(_QWORD *)(v13 + 64) = *((_QWORD *)v11 + 8);
    *(_DWORD *)(v13 + 72) = *((_DWORD *)v11 + 18);
    v3 = (_OWORD *)(v8 + 3080);
    v17 = &gxsadrvfnMulti;
    *(_DWORD *)(v8 + 2848) = 1;
    do
    {
      *v3 = *v17;
      v3[1] = v17[1];
      v3[2] = v17[2];
      v3[3] = v17[3];
      v3[4] = v17[4];
      v3[5] = v17[5];
      v3[6] = v17[6];
      v3 += 8;
      v18 = v17[7];
      v17 += 8;
      *(v3 - 1) = v18;
      --v14;
    }
    while ( v14 );
    *v3 = *v17;
    v19 = v17[1];
    *(_QWORD *)(v8 + 3632) = 0LL;
    *(_DWORD *)(v8 + 3624) = 6;
    v3[1] = v19;
    *(_DWORD *)(v8 + 4128) = 1;
    LOBYTE(v3) = 1;
    *(_OWORD *)(v8 + 5696) = *(_OWORD *)&gxsReferenceTrackerCountedTypes;
    *(_OWORD *)(v8 + 5712) = xmmword_140275CB0;
    *(_DWORD *)(v8 + 4256) = 0;
    *(_QWORD *)(v8 + 4232) = v8 + 4168;
    *(_OWORD *)(v8 + 5728) = xmmword_140275CC0;
    *(_DWORD *)(v8 + 4244) = 4096;
    *(_QWORD *)(v8 + 5744) = 0LL;
    *(_DWORD *)(v8 + 5752) = 0;
  }
  return (char)v3;
}
