/*
 * XREFs of LogicalCursorPosFromDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall LogicalCursorPosFromDpiAwarenessContext(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64); // rax
  __int64 v24; // rax
  int v25; // r9d
  unsigned __int16 v26; // di
  __int128 v27; // xmm0
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // r11
  int v30; // edx
  signed int v31; // r10d
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rax
  int v34; // edx
  int v35; // r10d
  signed int v36; // r10d
  int v37; // edx
  unsigned __int64 v38; // rax
  int v39; // ebx
  unsigned int v40; // r11d
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  int v43; // r10d
  int v44; // ecx
  signed int v45; // r10d
  unsigned __int64 v46; // rax
  int v47; // eax
  int v48; // edx
  signed int v49; // r10d
  unsigned __int64 v50; // rax
  bool v51; // cc
  __int64 v52; // [rsp+20h] [rbp-58h]
  __int64 v53; // [rsp+90h] [rbp+18h]

  v2 = a1;
  v3 = 0LL;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3136);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  if ( !v5 )
  {
    return 0LL;
  }
  v7 = *(_DWORD *)(v5 + 52) >> 8;
  v6 = v2 >> 8;
  LOWORD(v7) = v6 ^ v7;
  if ( (v7 & 0x1FF) == 0 )
  {
    return *(_QWORD *)(v5 + 44);
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v6, v7) + 21056);
  if ( !v2 )
  {
    v2 = 18;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10);
    if ( CurrentThreadWin32Thread )
    {
      v15 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v15 + 408) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v9, v11);
        }
        if ( *(_DWORD *)(v15 + 400) )
        {
          v2 = *(_DWORD *)(v15 + 400);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
          if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
          {
            v2 = *(_DWORD *)(CurrentProcessWin32Process + 268);
          }
        }
      }
    }
  }
  if ( (v2 & 0xF) == 2 )
  {
    return *(_QWORD *)(v13 + 4960);
  }
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 48) + 3920LL);
  if ( !v17 || v17() < 0 )
  {
    return *(_QWORD *)(v13 + 4960);
  }
  v22 = *(_QWORD *)(v13 + 4960);
  v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                            v19,
                                                                            v18,
                                                                            v20,
                                                                            v21)
                                                                        + 48)
                                                            + 3928LL);
  if ( v23 )
  {
    v3 = v23(v22, 2LL, 18LL);
  }
  v24 = *(_QWORD *)(v3 + 40);
  v25 = 0x80000000;
  v26 = (v2 >> 8) & 0x1FF;
  v27 = *(_OWORD *)(v24 + 28);
  v28 = *(unsigned __int16 *)(v24 + 60);
  v52 = v27;
  if ( v26 )
  {
    v29 = *(unsigned __int16 *)(v24 + 62);
    v30 = -(int)v27;
    v31 = ((int)v27 >> 31) & 0xFFFFFFFE;
    if ( (int)v27 >= 0 )
    {
      v30 = v27;
    }
    if ( *(_WORD *)(v24 + 62) )
    {
      v32 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v24 + 62) >> 1) + v30 * (unsigned __int64)v26)
          / *(unsigned __int16 *)(v24 + 62);
      if ( v32 > 0x7FFFFFFF )
      {
        v33 = DWORD1(v27);
        v51 = v31 <= -1;
        v34 = DWORD1(v27);
        v35 = DWORD1(v27);
        if ( v51 )
        {
          LODWORD(v32) = 0x80000000;
        }
        else
        {
          LODWORD(v32) = 0x7FFFFFFF;
        }
      }
      else
      {
        if ( v31 <= -1 )
        {
          LODWORD(v32) = -(int)v32;
        }
        v33 = DWORD1(v27);
        v34 = DWORD1(v27);
        v35 = DWORD1(v27);
      }
      v36 = (v35 >> 31) & 0xFFFFFFFE;
      v37 = -v34;
      if ( v37 < 0 )
      {
        v37 = v33;
      }
      v38 = (__int64)((v29 >> 1) + v37 * (unsigned __int64)v26) / (int)v29;
      v39 = v38;
      if ( v38 > 0x7FFFFFFF )
      {
        v39 = 0x80000000;
        if ( v36 > -1 )
        {
          v39 = 0x7FFFFFFF;
        }
      }
      else if ( v36 <= -1 )
      {
        v39 = -(int)v38;
      }
    }
    else
    {
      LODWORD(v32) = 0x7FFFFFFF;
      if ( v31 <= -1 )
      {
        LODWORD(v32) = 0x80000000;
      }
      v39 = 0x80000000;
      if ( (int)((SDWORD1(v27) >> 31) & 0xFFFFFFFE) > -1 )
      {
        v39 = 0x7FFFFFFF;
      }
    }
    v40 = v28;
    if ( !(_DWORD)v28 || (v41 = (__int64)(v28 >> 1) / (int)v28, v41 > 0x7FFFFFFF) )
    {
      LODWORD(v41) = 0x7FFFFFFF;
    }
    LODWORD(v52) = v32 + v41;
    if ( !(_DWORD)v28 || (v42 = (__int64)(v28 >> 1) / (int)v28, v42 > 0x7FFFFFFF) )
    {
      LODWORD(v42) = 0x7FFFFFFF;
    }
    HIDWORD(v52) = v39 + v42;
  }
  else
  {
    v40 = *(unsigned __int16 *)(v24 + 60);
  }
  v43 = *(_DWORD *)(v13 + 4960) - v27;
  v44 = v27 - *(_DWORD *)(v13 + 4960);
  if ( v43 >= 0 )
  {
    v44 = *(_DWORD *)(v13 + 4960) - v27;
  }
  v45 = (v43 >> 31) & 0xFFFFFFFE;
  if ( v40 && (v46 = (__int64)(((unsigned __int64)v40 >> 1) + v44 * (unsigned __int64)v26) / v40, v46 <= 0x7FFFFFFF) )
  {
    if ( v45 <= -1 )
    {
      LODWORD(v46) = -(int)v46;
    }
  }
  else
  {
    LODWORD(v46) = 0x80000000;
    if ( v45 > -1 )
    {
      LODWORD(v46) = 0x7FFFFFFF;
    }
  }
  LODWORD(v53) = v52 + v46;
  v47 = *(_DWORD *)(v13 + 4964) - DWORD1(v27);
  v48 = DWORD1(v27) - *(_DWORD *)(v13 + 4964);
  v49 = (v47 >> 31) & 0xFFFFFFFE;
  if ( v47 >= 0 )
  {
    v48 = *(_DWORD *)(v13 + 4964) - DWORD1(v27);
  }
  if ( v40 && (v50 = (__int64)(((unsigned __int64)v40 >> 1) + v48 * (unsigned __int64)v26) / v40, v50 <= 0x7FFFFFFF) )
  {
    v25 = (__int64)(((unsigned __int64)v40 >> 1) + v48 * (unsigned __int64)v26) / v40;
    if ( v49 <= -1 )
    {
      v25 = -(int)v50;
    }
  }
  else if ( v49 > -1 )
  {
    v25 = 0x7FFFFFFF;
  }
  HIDWORD(v53) = v25 + HIDWORD(v52);
  return v53;
}
