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
        __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v7; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v14)(void); // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  int v19; // edx
  unsigned __int64 v20; // r15
  __int128 v21; // xmm0
  unsigned __int16 v22; // si
  unsigned __int64 v23; // r11
  int v24; // eax
  signed int v25; // r10d
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rax
  int v28; // edx
  int v29; // r10d
  signed int v30; // r10d
  int v31; // edx
  unsigned __int64 v32; // rax
  int v33; // ebx
  unsigned int v34; // r11d
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  int v37; // r10d
  int v38; // ecx
  signed int v39; // r10d
  unsigned __int64 v40; // rax
  int v41; // eax
  int v42; // edx
  signed int v43; // r10d
  unsigned __int64 v44; // rax
  bool v45; // cc
  __int64 v46; // [rsp+30h] [rbp-58h]

  *(_QWORD *)a2 = 0LL;
  v5 = *((_DWORD *)this + 13) >> 8;
  v4 = a3;
  LOWORD(v5) = ((unsigned int)a3 >> 8) ^ v5;
  if ( (v5 & 0x1FF) != 0 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(this, v5, a3) + 21056);
    if ( !v4 )
    {
      v4 = 18;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
      if ( CurrentThreadWin32Thread )
      {
        v12 = *CurrentThreadWin32Thread;
        if ( *CurrentThreadWin32Thread )
        {
          if ( *(_QWORD *)(v12 + 408) )
          {
            CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v9, v11);
          }
          if ( *(_DWORD *)(v12 + 400) )
          {
            v4 = *(_DWORD *)(v12 + 400);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
            if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
            {
              v4 = *(_DWORD *)(CurrentProcessWin32Process + 268);
            }
          }
        }
      }
    }
    if ( (v4 & 0xF) == 2
      || (v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3920LL)) == 0LL
      || v14() < 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)(v7 + 4960);
    }
    else
    {
      v15 = *(_QWORD *)(v7 + 4960);
      v16 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3928LL);
      if ( v16 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v16)(v15, 2LL, 18LL);
      }
      v17 = *(_QWORD *)(v16 + 40);
      v18 = 0x80000000;
      v19 = *(unsigned __int16 *)(v17 + 62);
      v20 = *(unsigned __int16 *)(v17 + 60);
      v21 = *(_OWORD *)(v17 + 28);
      v46 = v21;
      v22 = (v4 >> 8) & 0x1FF;
      if ( v22 )
      {
        v23 = *(unsigned __int16 *)(v17 + 62);
        v24 = -(int)v21;
        v25 = ((int)v21 >> 31) & 0xFFFFFFFE;
        if ( (int)v21 >= 0 )
        {
          v24 = v21;
        }
        if ( v19 )
        {
          v26 = (__int64)(((unsigned __int64)(unsigned int)v23 >> 1) + v22 * (__int64)v24) / (int)v23;
          if ( v26 > 0x7FFFFFFF )
          {
            v27 = DWORD1(v21);
            v45 = v25 <= -1;
            v28 = DWORD1(v21);
            v29 = DWORD1(v21);
            if ( v45 )
            {
              LODWORD(v26) = 0x80000000;
            }
            else
            {
              LODWORD(v26) = 0x7FFFFFFF;
            }
          }
          else
          {
            if ( v25 <= -1 )
            {
              LODWORD(v26) = -(int)v26;
            }
            v27 = DWORD1(v21);
            v28 = DWORD1(v21);
            v29 = DWORD1(v21);
          }
          v30 = (v29 >> 31) & 0xFFFFFFFE;
          v31 = -v28;
          if ( v31 < 0 )
          {
            v31 = v27;
          }
          v32 = (__int64)((v23 >> 1) + v31 * (unsigned __int64)v22) / (int)v23;
          v33 = v32;
          if ( v32 > 0x7FFFFFFF )
          {
            v33 = 0x80000000;
            if ( v30 > -1 )
            {
              v33 = 0x7FFFFFFF;
            }
          }
          else if ( v30 <= -1 )
          {
            v33 = -(int)v32;
          }
        }
        else
        {
          LODWORD(v26) = 0x7FFFFFFF;
          if ( v25 <= -1 )
          {
            LODWORD(v26) = 0x80000000;
          }
          v33 = 0x80000000;
          if ( (int)((SDWORD1(v21) >> 31) & 0xFFFFFFFE) > -1 )
          {
            v33 = 0x7FFFFFFF;
          }
        }
        v34 = v20;
        if ( !(_DWORD)v20 || (v35 = (__int64)(v20 >> 1) / (int)v20, v35 > 0x7FFFFFFF) )
        {
          LODWORD(v35) = 0x7FFFFFFF;
        }
        LODWORD(v46) = v35 + v26;
        if ( !(_DWORD)v20 || (v36 = (__int64)(v20 >> 1) / (int)v20, v36 > 0x7FFFFFFF) )
        {
          LODWORD(v36) = 0x7FFFFFFF;
        }
        HIDWORD(v46) = v33 + v36;
      }
      else
      {
        v34 = *(unsigned __int16 *)(v17 + 60);
      }
      v37 = *(_DWORD *)(v7 + 4960) - v21;
      v38 = v21 - *(_DWORD *)(v7 + 4960);
      if ( v37 >= 0 )
      {
        v38 = *(_DWORD *)(v7 + 4960) - v21;
      }
      v39 = (v37 >> 31) & 0xFFFFFFFE;
      if ( v34 && (v40 = (__int64)(((unsigned __int64)v34 >> 1) + v38 * (unsigned __int64)v22) / v34, v40 <= 0x7FFFFFFF) )
      {
        if ( v39 <= -1 )
        {
          LODWORD(v40) = -(int)v40;
        }
      }
      else
      {
        LODWORD(v40) = 0x80000000;
        if ( v39 > -1 )
        {
          LODWORD(v40) = 0x7FFFFFFF;
        }
      }
      *(_DWORD *)a2 = v46 + v40;
      v41 = *(_DWORD *)(v7 + 4964) - DWORD1(v21);
      v42 = DWORD1(v21) - *(_DWORD *)(v7 + 4964);
      v43 = (v41 >> 31) & 0xFFFFFFFE;
      if ( v41 >= 0 )
      {
        v42 = *(_DWORD *)(v7 + 4964) - DWORD1(v21);
      }
      if ( v34 && (v44 = (__int64)(((unsigned __int64)v34 >> 1) + v42 * (unsigned __int64)v22) / v34, v44 <= 0x7FFFFFFF) )
      {
        v18 = (__int64)(((unsigned __int64)v34 >> 1) + v42 * (unsigned __int64)v22) / v34;
        if ( v43 <= -1 )
        {
          v18 = -(int)v44;
        }
      }
      else if ( v43 > -1 )
      {
        v18 = 0x7FFFFFFF;
      }
      *(_DWORD *)(a2 + 4) = v18 + HIDWORD(v46);
    }
  }
  else
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 11);
    *(_DWORD *)(a2 + 4) = *((_DWORD *)this + 12);
  }
  return (struct tagPOINT)a2;
}
