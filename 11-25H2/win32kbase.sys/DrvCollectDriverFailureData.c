/*
 * XREFs of DrvCollectDriverFailureData
 * Callers:
 *     ?DrvDriverFailure@@YAJXZ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall DrvCollectDriverFailureData(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  unsigned __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  const wchar_t *v12; // r8
  _QWORD *Pool2; // rax
  _QWORD *v14; // rbx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // r11
  _OWORD *v20; // rcx
  __int64 v21; // rdi
  __int128 v22; // xmm1
  __int16 *v23; // rcx
  __int64 v24; // rsi
  __int16 v25; // di

  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  result = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x138uLL, 'srdG');
  v9 = result;
  if ( result )
  {
    *(_DWORD *)result = *(_DWORD *)(v6 + 1060);
    *(_DWORD *)(result + 12) = *(_DWORD *)(v6 + 1064);
    v10 = *(unsigned __int16 *)(v6 + 1080);
    *(_WORD *)(result + 16) = v10;
    *(_QWORD *)(result + 304) = a2;
    *a1 = result;
    *(_QWORD *)(result + 4) = 0LL;
    *(_DWORD *)(result + 20) = *(_DWORD *)(v6 + 1084);
    *(_DWORD *)(result + 24) = *(_DWORD *)(v6 + 1088);
    *(_DWORD *)(result + 28) = *(_DWORD *)(v6 + 1092);
    *(_QWORD *)(result + 32) = *(_QWORD *)(v6 + 1096);
    *(_QWORD *)(result + 40) = *(_QWORD *)(v6 + 1104);
    *(_DWORD *)(result + 48) = *(_DWORD *)(v6 + 1164);
    *(_DWORD *)(result + 52) = *(_DWORD *)(v6 + 1176);
    *(_DWORD *)(result + 56) = *(_DWORD *)(v6 + 1180);
    *(_QWORD *)(result + 64) = *(_QWORD *)(v6 + 1184);
    *(_QWORD *)(result + 72) = *(_QWORD *)(v6 + 1192);
    *(_QWORD *)(result + 80) = *(_QWORD *)(v6 + 1200);
    *(_QWORD *)(result + 88) = *(_QWORD *)(v6 + 1208);
    *(_QWORD *)(result + 96) = *(_QWORD *)(v6 + 1216);
    *(_QWORD *)(result + 104) = *(_QWORD *)(v6 + 1224);
    *(_QWORD *)(result + 112) = *(_QWORD *)(v6 + 1232);
    *(_DWORD *)(result + 120) = *(_DWORD *)(v6 + 1240);
    *(_DWORD *)(result + 124) = *(_DWORD *)(v6 + 1244);
    *(_DWORD *)(result + 128) = *(_DWORD *)(v6 + 1248);
    *(_DWORD *)(result + 132) = *(_DWORD *)(v6 + 1252);
    UserSessionState = W32GetUserSessionState(v10, v8);
    v12 = *(const wchar_t **)(v6 + 2896);
    *(_WORD *)(v9 + 136) = *(_WORD *)(UserSessionState + 56328);
    if ( v12 )
    {
      wcsncpy_s((wchar_t *)(v9 + 138), 0x50uLL, v12, 0xFFFFFFFFFFFFFFFFuLL);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'srdG');
    v14 = Pool2;
    if ( Pool2 )
    {
      a1[1] = (unsigned __int64)Pool2;
    }
    result = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'srdG');
    v15 = result;
    if ( result )
    {
      a1[2] = result;
    }
    v16 = *(_QWORD *)(v6 + 1096);
    v17 = 0;
    if ( v16 )
    {
      v18 = 0LL;
      v19 = 0LL;
      do
      {
        if ( v18 >= 512 )
        {
          break;
        }
        result = (unsigned __int64)v14;
        v20 = (_OWORD *)v16;
        v21 = 2LL;
        do
        {
          *(_OWORD *)result = *v20;
          *(_OWORD *)(result + 16) = v20[1];
          *(_OWORD *)(result + 32) = v20[2];
          *(_OWORD *)(result + 48) = v20[3];
          *(_OWORD *)(result + 64) = v20[4];
          *(_OWORD *)(result + 80) = v20[5];
          *(_OWORD *)(result + 96) = v20[6];
          result += 128LL;
          v22 = v20[7];
          v20 += 8;
          *(_OWORD *)(result - 16) = v22;
          --v21;
        }
        while ( v21 );
        *(_OWORD *)result = *v20;
        *(_OWORD *)(result + 16) = v20[1];
        *(_OWORD *)(result + 32) = v20[2];
        if ( v15 )
        {
          if ( v17 < 4096 )
          {
            v23 = *(__int16 **)(v16 + 200);
            if ( v23 )
            {
              v24 = v17;
              v25 = 32;
              for ( result = v17 + 2LL; result < 0x1000; result = v17 + 2LL )
              {
                v17 += 2;
                *(_WORD *)(v19 + v15) = *v23;
                v19 += 2LL;
                result = (unsigned __int16)*v23;
                if ( !(_WORD)result && !v25 )
                {
                  break;
                }
                v25 = *v23++;
              }
              if ( v23 != *(__int16 **)(v16 + 200) )
              {
                result = v15 + 2 * v24;
                v14[25] = result;
              }
            }
          }
        }
        v16 = *(_QWORD *)(v16 + 128);
        ++v18;
        v14 += 38;
      }
      while ( v16 );
    }
  }
  return result;
}
