/*
 * XREFs of ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 * Callers:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

struct tagPOINT __fastcall CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(
        CMouseProcessor *this,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r9d
  int v24; // edx
  unsigned __int64 v25; // r15
  __int128 v26; // xmm0
  unsigned __int16 v27; // si
  unsigned __int64 v28; // r11
  int v29; // eax
  signed int v30; // r10d
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  int v33; // edx
  int v34; // r10d
  signed int v35; // r10d
  int v36; // edx
  unsigned __int64 v37; // rax
  int v38; // ebx
  unsigned int v39; // r11d
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  int v42; // r10d
  int v43; // ecx
  signed int v44; // r10d
  unsigned __int64 v45; // rax
  int v46; // eax
  int v47; // edx
  signed int v48; // r10d
  unsigned __int64 v49; // rax
  bool v50; // cc
  __int64 v51; // [rsp+30h] [rbp-58h]

  *(_QWORD *)a2 = 0LL;
  v5 = *((_DWORD *)this + 13) >> 8;
  v4 = a3;
  LOWORD(v5) = (a3 >> 8) ^ v5;
  if ( (v5 & 0x1FF) != 0 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(this, v5) + 21056);
    if ( !v4 )
    {
      v4 = 18;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8);
      if ( CurrentThreadWin32Thread )
      {
        v13 = *CurrentThreadWin32Thread;
        if ( *CurrentThreadWin32Thread )
        {
          if ( *(_QWORD *)(v13 + 408) )
          {
            CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v7, v9);
          }
          if ( *(_DWORD *)(v13 + 400) )
          {
            v4 = *(_DWORD *)(v13 + 400);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
            if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
            {
              v4 = *(_DWORD *)(CurrentProcessWin32Process + 268);
            }
          }
        }
      }
    }
    if ( (v4 & 0xF) == 2
      || (v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 3920LL)) == 0LL
      || v15() < 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)(v11 + 4960);
    }
    else
    {
      v20 = *(_QWORD *)(v11 + 4960);
      v21 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48) + 3928LL);
      if ( v21 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v21)(v20, 2LL, 18LL);
      }
      v22 = *(_QWORD *)(v21 + 40);
      v23 = 0x80000000;
      v24 = *(unsigned __int16 *)(v22 + 62);
      v25 = *(unsigned __int16 *)(v22 + 60);
      v26 = *(_OWORD *)(v22 + 28);
      v51 = v26;
      v27 = (v4 >> 8) & 0x1FF;
      if ( v27 )
      {
        v28 = *(unsigned __int16 *)(v22 + 62);
        v29 = -(int)v26;
        v30 = ((int)v26 >> 31) & 0xFFFFFFFE;
        if ( (int)v26 >= 0 )
        {
          v29 = v26;
        }
        if ( v24 )
        {
          v31 = (__int64)(((unsigned __int64)(unsigned int)v28 >> 1) + v27 * (__int64)v29) / (int)v28;
          if ( v31 > 0x7FFFFFFF )
          {
            v32 = DWORD1(v26);
            v50 = v30 <= -1;
            v33 = DWORD1(v26);
            v34 = DWORD1(v26);
            if ( v50 )
            {
              LODWORD(v31) = 0x80000000;
            }
            else
            {
              LODWORD(v31) = 0x7FFFFFFF;
            }
          }
          else
          {
            if ( v30 <= -1 )
            {
              LODWORD(v31) = -(int)v31;
            }
            v32 = DWORD1(v26);
            v33 = DWORD1(v26);
            v34 = DWORD1(v26);
          }
          v35 = (v34 >> 31) & 0xFFFFFFFE;
          v36 = -v33;
          if ( v36 < 0 )
          {
            v36 = v32;
          }
          v37 = (__int64)((v28 >> 1) + v36 * (unsigned __int64)v27) / (int)v28;
          v38 = v37;
          if ( v37 > 0x7FFFFFFF )
          {
            v38 = 0x80000000;
            if ( v35 > -1 )
            {
              v38 = 0x7FFFFFFF;
            }
          }
          else if ( v35 <= -1 )
          {
            v38 = -(int)v37;
          }
        }
        else
        {
          LODWORD(v31) = 0x7FFFFFFF;
          if ( v30 <= -1 )
          {
            LODWORD(v31) = 0x80000000;
          }
          v38 = 0x80000000;
          if ( (int)((SDWORD1(v26) >> 31) & 0xFFFFFFFE) > -1 )
          {
            v38 = 0x7FFFFFFF;
          }
        }
        v39 = v25;
        if ( !(_DWORD)v25 || (v40 = (__int64)(v25 >> 1) / (int)v25, v40 > 0x7FFFFFFF) )
        {
          LODWORD(v40) = 0x7FFFFFFF;
        }
        LODWORD(v51) = v40 + v31;
        if ( !(_DWORD)v25 || (v41 = (__int64)(v25 >> 1) / (int)v25, v41 > 0x7FFFFFFF) )
        {
          LODWORD(v41) = 0x7FFFFFFF;
        }
        HIDWORD(v51) = v38 + v41;
      }
      else
      {
        v39 = *(unsigned __int16 *)(v22 + 60);
      }
      v42 = *(_DWORD *)(v11 + 4960) - v26;
      v43 = v26 - *(_DWORD *)(v11 + 4960);
      if ( v42 >= 0 )
      {
        v43 = *(_DWORD *)(v11 + 4960) - v26;
      }
      v44 = (v42 >> 31) & 0xFFFFFFFE;
      if ( v39 && (v45 = (__int64)(((unsigned __int64)v39 >> 1) + v43 * (unsigned __int64)v27) / v39, v45 <= 0x7FFFFFFF) )
      {
        if ( v44 <= -1 )
        {
          LODWORD(v45) = -(int)v45;
        }
      }
      else
      {
        LODWORD(v45) = 0x80000000;
        if ( v44 > -1 )
        {
          LODWORD(v45) = 0x7FFFFFFF;
        }
      }
      *(_DWORD *)a2 = v51 + v45;
      v46 = *(_DWORD *)(v11 + 4964) - DWORD1(v26);
      v47 = DWORD1(v26) - *(_DWORD *)(v11 + 4964);
      v48 = (v46 >> 31) & 0xFFFFFFFE;
      if ( v46 >= 0 )
      {
        v47 = *(_DWORD *)(v11 + 4964) - DWORD1(v26);
      }
      if ( v39 && (v49 = (__int64)(((unsigned __int64)v39 >> 1) + v47 * (unsigned __int64)v27) / v39, v49 <= 0x7FFFFFFF) )
      {
        v23 = (__int64)(((unsigned __int64)v39 >> 1) + v47 * (unsigned __int64)v27) / v39;
        if ( v48 <= -1 )
        {
          v23 = -(int)v49;
        }
      }
      else if ( v48 > -1 )
      {
        v23 = 0x7FFFFFFF;
      }
      *(_DWORD *)(a2 + 4) = v23 + HIDWORD(v51);
    }
  }
  else
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 11);
    *(_DWORD *)(a2 + 4) = *((_DWORD *)this + 12);
  }
  return (struct tagPOINT)a2;
}
