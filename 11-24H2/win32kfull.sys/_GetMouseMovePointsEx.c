/*
 * XREFs of _GetMouseMovePointsEx
 * Callers:
 *     NtUserGetMouseMovePointsEx
 * Callees:
 *     GetCurrentThreadCompositedDpi
 *     GetScreenRectForDpi
 *     UserSetLastError
 */

__int64 __fastcall GetMouseMovePointsEx(__int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  int v5; // r12d
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  INT v15; // r13d
  unsigned __int64 v16; // rcx
  INT v17; // eax
  __int64 v18; // rcx
  INT v19; // r13d
  __int64 v20; // rax
  int v21; // r13d
  int v22; // eax
  unsigned int v23; // eax
  __int64 v25; // rcx
  __int64 v26; // r14
  unsigned __int64 v27; // rcx
  INT v28; // r12d
  unsigned __int64 v29; // rcx
  INT v30; // r13d
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  INT v33; // ebx
  __int64 v34; // rax
  INT v35; // eax
  __int64 v36; // rcx
  INT v37; // ebx
  __int64 v38; // rax
  INT v39; // eax
  unsigned int v40; // eax
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __m128i v42; // xmm6
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 UserSessionState; // rax
  unsigned int v48; // [rsp+20h] [rbp-A8h]
  unsigned int i; // [rsp+24h] [rbp-A4h]
  INT b; // [rsp+28h] [rbp-A0h]
  INT ba; // [rsp+28h] [rbp-A0h]
  int c; // [rsp+30h] [rbp-98h]
  unsigned int ca; // [rsp+30h] [rbp-98h]
  unsigned __int64 v54; // [rsp+38h] [rbp-90h] BYREF
  __int64 v55; // [rsp+40h] [rbp-88h] BYREF
  __int128 v56; // [rsp+48h] [rbp-80h]
  __int64 v57; // [rsp+58h] [rbp-70h] BYREF
  __int64 v58; // [rsp+60h] [rbp-68h] BYREF
  __m128i v59[3]; // [rsp+70h] [rbp-58h] BYREF

  v5 = 0;
  v58 = 0LL;
  LODWORD(v57) = *a1;
  HIDWORD(v57) = a1[2];
  v55 = 0LL;
  v54 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  LogicalToPhysicalDPIPoint((__int64)&v58, (__int64)&v57, CurrentThreadDpiAwarenessContext, 0LL);
  if ( *(_DWORD *)(W32GetUserSessionState(v7) + 15748) )
  {
    v9 = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v8) + 15748) - 1) & 0x3F;
  }
  else
  {
    v9 = 63;
  }
  v10 = v9;
  v48 = v9;
  v11 = *(_QWORD *)(W32GetUserSessionState(v8) + 44480);
  v56 = *(_OWORD *)(*(_QWORD *)v11 + 24LL);
  while ( 1 )
  {
    v12 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v11) + 24LL * v10 + 15752) >> 16;
    if ( !(_WORD)v12
      || (v13 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v12) + 24LL * v10 + 15756) >> 16, !(_WORD)v13) )
    {
      v22 = 0;
      goto LABEL_22;
    }
    v14 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v13) + 24LL * v10 + 15752) >> 16;
    v15 = (unsigned __int16)v14 + 1;
    v16 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v14) + 24LL * v10 + 15756) >> 16;
    c = (unsigned __int16)v16 + 1;
    b = DWORD2(v56) - v56;
    if ( v15 == DWORD2(v56) - (_DWORD)v56 )
    {
      v17 = *(__int16 *)(W32GetUserSessionState(v16) + 24LL * v10 + 15752);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v16);
      v17 = v56 + EngMulDiv(*(unsigned __int16 *)(UserSessionState + 24LL * v10 + 15752), b, v15);
    }
    ba = v17;
    v19 = HIDWORD(v56) - DWORD1(v56);
    v20 = W32GetUserSessionState(v18);
    if ( c == v19 )
    {
      v21 = *(__int16 *)(v20 + 24LL * v10 + 15756);
    }
    else
    {
      v21 = DWORD1(v56) + EngMulDiv(*(unsigned __int16 *)(v20 + 24LL * v10 + 15756), v19, c);
    }
    if ( __PAIR64__(v21, ba) == v58 )
    {
      v5 = 1;
    }
    else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
    {
      v54 = __PAIR64__(v21, ba);
      v23 = W32GetCurrentThreadDpiAwarenessContext();
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v54, v23, 0LL);
      if ( v55 == v57 )
      {
        v5 = 1;
      }
    }
    if ( !v5 )
    {
      v5 = 0;
      goto LABEL_14;
    }
    v5 = 0;
    if ( !*((_DWORD *)a1 + 2) || *((_DWORD *)a1 + 2) == *(_DWORD *)(W32GetUserSessionState(v11) + 24LL * v10 + 15760) )
    {
      break;
    }
LABEL_14:
    if ( v10 )
    {
      v10 = ((_BYTE)v10 - 1) & 0x3F;
    }
    else
    {
      v10 = 63;
    }
    v48 = v10;
    if ( v10 == v9 )
    {
      v22 = 0;
      goto LABEL_22;
    }
  }
  v22 = 1;
LABEL_22:
  if ( v22 )
  {
    v25 = v10 - v9 + 64;
    if ( v10 > v9 )
    {
      v25 = v10 - v9;
    }
    if ( (unsigned int)v25 >= a3 )
    {
      v25 = a3;
    }
    ca = v25;
    for ( i = 0; i < (unsigned int)v25; ++i )
    {
      v26 = 3LL * v10;
      v27 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v25) + 24LL * v10 + 15752) >> 16;
      v28 = (unsigned __int16)v27 + 1;
      v29 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v27) + 24LL * v10 + 15756) >> 16;
      v30 = (unsigned __int16)v29 + 1;
      v31 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v29) + 24LL * v10 + 15752) >> 16;
      if ( !(_WORD)v31 )
      {
        break;
      }
      v32 = (unsigned __int64)*(unsigned int *)(W32GetUserSessionState(v31) + 24LL * v10 + 15756) >> 16;
      if ( !(_WORD)v32 )
      {
        break;
      }
      v33 = DWORD2(v56) - v56;
      v34 = W32GetUserSessionState(v32);
      if ( v28 == v33 )
      {
        v35 = EngMulDiv(*(__int16 *)(v34 + 24LL * v10 + 15752), v33, v28);
      }
      else
      {
        v35 = v56 + EngMulDiv(*(unsigned __int16 *)(v34 + 24LL * v10 + 15752), v33, v28);
      }
      LODWORD(v54) = v35;
      v37 = HIDWORD(v56) - DWORD1(v56);
      v38 = W32GetUserSessionState(v36);
      if ( v30 == v37 )
      {
        v39 = EngMulDiv(*(__int16 *)(v38 + 24LL * v10 + 15756), v37, v30);
      }
      else
      {
        v39 = DWORD1(v56) + EngMulDiv(*(unsigned __int16 *)(v38 + 24LL * v10 + 15756), v37, v30);
      }
      HIDWORD(v54) = v39;
      v40 = W32GetCurrentThreadDpiAwarenessContext();
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v54, v40, 0LL);
      if ( a4 == 2 )
      {
        CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
        GetScreenRectForDpi(v59, CurrentThreadCompositedDpi);
        v42 = v59[0];
        v59[1] = v59[0];
        *(_DWORD *)(a2 + 24LL * i) = EngMulDiv(
                                       (unsigned __int16)v55,
                                       0x10000,
                                       _mm_cvtsi128_si32(_mm_srli_si128(v59[0], 8)) - _mm_cvtsi128_si32(v59[0]) - 1);
        *(_DWORD *)(a2 + 24LL * i + 4) = EngMulDiv(
                                           WORD2(v55),
                                           0x10000,
                                           _mm_cvtsi128_si32(_mm_srli_si128(v42, 12))
                                         - _mm_cvtsi128_si32(_mm_srli_si128(v42, 4))
                                         - 1);
        v44 = i;
      }
      else
      {
        *(_QWORD *)(a2 + 24LL * i) = v55;
        v44 = i;
        v43 = 3LL * i;
        if ( *(int *)(a2 + 24LL * i) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * i) += 0x10000;
        }
        if ( *(int *)(a2 + 24LL * i + 4) < 0 )
        {
          *(_DWORD *)(a2 + 24LL * i + 4) += 0x10000;
        }
        v10 = v48;
      }
      v45 = 3 * v44;
      v46 = *(unsigned int *)(W32GetUserSessionState(v43) + 8 * v26 + 15760);
      *(_DWORD *)(a2 + 8 * v45 + 8) = v46;
      *(_QWORD *)(a2 + 8 * v45 + 16) = *(_QWORD *)(W32GetUserSessionState(v46) + 8 * v26 + 15768);
      if ( v10 )
      {
        v10 = ((_BYTE)v10 - 1) & 0x3F;
      }
      else
      {
        v10 = 63;
      }
      v48 = v10;
      v25 = ca;
    }
    return i;
  }
  else
  {
    UserSetLastError(1171);
    return 0xFFFFFFFFLL;
  }
}
