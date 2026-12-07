/*
 * XREFs of ?AllocateSessionGlobalsArea@Base@Gre@@YA_NXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     PALLOCMEM
 */

bool __fastcall Gre::Base::AllocateSessionGlobalsArea(Gre::Base *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rbx
  __int64 v5; // r8
  _OWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  _OWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  _OWORD *v15; // rax
  __int128 v16; // xmm1
  const char *v17; // r8
  __int128 v18; // xmm0
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rax
  __int128 v22; // xmm1
  _OWORD *v23; // rcx
  __int128 v24; // xmm1
  __int128 v25; // xmm1

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v6 = (_OWORD *)PALLOCMEM(0x1680uLL, 826754887LL, v5);
  *(_QWORD *)(SessionState + 88) = v6;
  if ( v6 )
  {
    v11 = W32GetSessionState(v8, v7, v9, v10);
    v12 = &unk_140276920;
    v13 = 3LL;
    v14 = *(_QWORD *)(v11 + 88);
    v15 = (_OWORD *)(v14 + 584);
    do
    {
      *v15 = *v12;
      v15[1] = v12[1];
      v15[2] = v12[2];
      v15[3] = v12[3];
      v15[4] = v12[4];
      v15[5] = v12[5];
      v15[6] = v12[6];
      v15 += 8;
      v16 = v12[7];
      v12 += 8;
      *(v15 - 1) = v16;
      --v13;
    }
    while ( v13 );
    v17 = "COSP";
    *v15 = *v12;
    v15[1] = v12[1];
    v15[2] = v12[2];
    v15[3] = v12[3];
    v18 = v12[4];
    *(_DWORD *)(v14 + 1272) = -1;
    v19 = v14 + 2248;
    *(_DWORD *)(v14 + 3672) = 3;
    v20 = 4LL;
    v15[4] = v18;
    *(_DWORD *)(v14 + 1240) = 1;
    *(_DWORD *)(v14 + 1244) = 1;
    *(_DWORD *)(v14 + 1248) = 1;
    *(_DWORD *)(v14 + 1252) = 1;
    *(_OWORD *)(v14 + 3676) = xmmword_140276D70;
    *(_OWORD *)(v14 + 3692) = xmmword_140276D80;
    *(_OWORD *)(v14 + 3708) = xmmword_140276D90;
    *(_OWORD *)(v14 + 3724) = xmmword_140276DA0;
    *(_OWORD *)(v14 + 3740) = xmmword_140276DB0;
    *(_DWORD *)(v14 + 3756) = 0xFFFFFF;
    v21 = 4LL;
    do
    {
      *(_OWORD *)v19 = *(_OWORD *)v17;
      *(_OWORD *)(v19 + 16) = *((_OWORD *)v17 + 1);
      *(_OWORD *)(v19 + 32) = *((_OWORD *)v17 + 2);
      *(_OWORD *)(v19 + 48) = *((_OWORD *)v17 + 3);
      *(_OWORD *)(v19 + 64) = *((_OWORD *)v17 + 4);
      *(_OWORD *)(v19 + 80) = *((_OWORD *)v17 + 5);
      *(_OWORD *)(v19 + 96) = *((_OWORD *)v17 + 6);
      v19 += 128LL;
      v22 = *((_OWORD *)v17 + 7);
      v17 += 128;
      *(_OWORD *)(v19 - 16) = v22;
      --v21;
    }
    while ( v21 );
    *(_OWORD *)v19 = *(_OWORD *)v17;
    *(_OWORD *)(v19 + 16) = *((_OWORD *)v17 + 1);
    *(_OWORD *)(v19 + 32) = *((_OWORD *)v17 + 2);
    *(_OWORD *)(v19 + 48) = *((_OWORD *)v17 + 3);
    *(_QWORD *)(v19 + 64) = *((_QWORD *)v17 + 8);
    *(_DWORD *)(v19 + 72) = *((_DWORD *)v17 + 18);
    v6 = (_OWORD *)(v14 + 3080);
    v23 = &gxsadrvfnMulti;
    *(_DWORD *)(v14 + 2848) = 1;
    do
    {
      *v6 = *v23;
      v6[1] = v23[1];
      v6[2] = v23[2];
      v6[3] = v23[3];
      v6[4] = v23[4];
      v6[5] = v23[5];
      v6[6] = v23[6];
      v6 += 8;
      v24 = v23[7];
      v23 += 8;
      *(v6 - 1) = v24;
      --v20;
    }
    while ( v20 );
    *v6 = *v23;
    v25 = v23[1];
    *(_QWORD *)(v14 + 3632) = 0LL;
    *(_DWORD *)(v14 + 3624) = 6;
    v6[1] = v25;
    *(_DWORD *)(v14 + 4128) = 1;
    LOBYTE(v6) = 1;
    *(_OWORD *)(v14 + 5696) = *(_OWORD *)&gxsReferenceTrackerCountedTypes;
    *(_OWORD *)(v14 + 5712) = xmmword_140276D50;
    *(_DWORD *)(v14 + 4256) = 0;
    *(_QWORD *)(v14 + 4232) = v14 + 4168;
    *(_OWORD *)(v14 + 5728) = xmmword_140276D60;
    *(_DWORD *)(v14 + 4244) = 4096;
    *(_QWORD *)(v14 + 5744) = 0LL;
    *(_DWORD *)(v14 + 5752) = 0;
  }
  return (char)v6;
}
