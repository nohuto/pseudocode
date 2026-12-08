/*
 * XREFs of PhysicalToLogicalDPIPoint
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     TransformPointBetweenCoordinateSpaces
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall PhysicalToLogicalDPIPoint(__int64 a1, struct tagPOINT *a2, __int64 a3, __int64 *a4)
{
  unsigned int v5; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct tagPOINT v16; // rbx
  __int64 v17; // rax
  int v18; // r9d
  unsigned __int64 v19; // rbp
  __int128 v20; // xmm0
  unsigned __int16 v21; // di
  unsigned __int64 v22; // r11
  int v23; // edx
  signed int v24; // r10d
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  int v27; // edx
  int v28; // r10d
  signed int v29; // r10d
  int v30; // edx
  unsigned __int64 v31; // rax
  int v32; // ebx
  unsigned int v33; // r11d
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  int v36; // r10d
  int v37; // ecx
  signed int v38; // r10d
  unsigned __int64 v39; // rax
  int v40; // eax
  int v41; // edx
  signed int v42; // r10d
  unsigned __int64 v43; // rax
  __int64 result; // rax
  bool v45; // cc
  __int64 v46; // [rsp+30h] [rbp-78h]

  v5 = a3;
  if ( !(_DWORD)a3 )
  {
    v5 = 18;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
    if ( CurrentThreadWin32Thread )
    {
      v10 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v10 + 408) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, (__int64)a2, v9);
        }
        if ( *(_DWORD *)(v10 + 400) )
        {
          v5 = *(_DWORD *)(v10 + 400);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
          if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
          {
            v5 = *(_DWORD *)(CurrentProcessWin32Process + 268);
          }
        }
      }
    }
  }
  if ( (v5 & 0xF) == 2
    || (v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2) + 48) + 3920LL)) == 0LL
    || v12() < 0 )
  {
    *(struct tagPOINT *)a1 = *a2;
    return 0LL;
  }
  else
  {
    if ( a4 )
    {
      v15 = *a4;
      if ( *a4 )
      {
        goto LABEL_18;
      }
    }
    v16 = *a2;
    v15 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13) + 48) + 3928LL);
    if ( v15 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v15)(v16, 2LL, 18LL);
    }
    if ( a4 )
    {
LABEL_18:
      *a4 = v15;
    }
    v17 = *(_QWORD *)(v15 + 40);
    v18 = 0x80000000;
    v19 = *(unsigned __int16 *)(v17 + 60);
    v20 = *(_OWORD *)(v17 + 28);
    v46 = v20;
    v21 = (v5 >> 8) & 0x1FF;
    if ( v21 )
    {
      v22 = *(unsigned __int16 *)(v17 + 62);
      v23 = -(int)v20;
      v24 = ((int)v20 >> 31) & 0xFFFFFFFE;
      if ( (int)v20 >= 0 )
      {
        v23 = v20;
      }
      if ( *(_WORD *)(v17 + 62) )
      {
        v25 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v17 + 62) >> 1) + v23 * (unsigned __int64)v21)
            / *(unsigned __int16 *)(v17 + 62);
        if ( v25 > 0x7FFFFFFF )
        {
          v26 = DWORD1(v20);
          v45 = v24 <= -1;
          v27 = DWORD1(v20);
          v28 = DWORD1(v20);
          if ( v45 )
          {
            LODWORD(v25) = 0x80000000;
          }
          else
          {
            LODWORD(v25) = 0x7FFFFFFF;
          }
        }
        else
        {
          if ( v24 <= -1 )
          {
            LODWORD(v25) = -(int)v25;
          }
          v26 = DWORD1(v20);
          v27 = DWORD1(v20);
          v28 = DWORD1(v20);
        }
        v29 = (v28 >> 31) & 0xFFFFFFFE;
        v30 = -v27;
        if ( v30 < 0 )
        {
          v30 = v26;
        }
        v31 = (__int64)((v22 >> 1) + v30 * (unsigned __int64)v21) / (int)v22;
        v32 = v31;
        if ( v31 > 0x7FFFFFFF )
        {
          v32 = 0x80000000;
          if ( v29 > -1 )
          {
            v32 = 0x7FFFFFFF;
          }
        }
        else if ( v29 <= -1 )
        {
          v32 = -(int)v31;
        }
      }
      else
      {
        LODWORD(v25) = 0x7FFFFFFF;
        if ( v24 <= -1 )
        {
          LODWORD(v25) = 0x80000000;
        }
        v32 = 0x80000000;
        if ( (int)((SDWORD1(v20) >> 31) & 0xFFFFFFFE) > -1 )
        {
          v32 = 0x7FFFFFFF;
        }
      }
      v33 = v19;
      if ( !(_DWORD)v19 || (v34 = (__int64)(v19 >> 1) / (int)v19, v34 > 0x7FFFFFFF) )
      {
        LODWORD(v34) = 0x7FFFFFFF;
      }
      LODWORD(v46) = v25 + v34;
      if ( !(_DWORD)v19 || (v35 = (__int64)(v19 >> 1) / (int)v19, v35 > 0x7FFFFFFF) )
      {
        LODWORD(v35) = 0x7FFFFFFF;
      }
      HIDWORD(v46) = v32 + v35;
    }
    else
    {
      v33 = *(unsigned __int16 *)(v17 + 60);
    }
    v36 = a2->x - v20;
    v37 = v20 - a2->x;
    if ( v36 >= 0 )
    {
      v37 = a2->x - v20;
    }
    v38 = (v36 >> 31) & 0xFFFFFFFE;
    if ( v33 && (v39 = (__int64)(((unsigned __int64)v33 >> 1) + v37 * (unsigned __int64)v21) / v33, v39 <= 0x7FFFFFFF) )
    {
      if ( v38 <= -1 )
      {
        LODWORD(v39) = -(int)v39;
      }
    }
    else
    {
      LODWORD(v39) = 0x80000000;
      if ( v38 > -1 )
      {
        LODWORD(v39) = 0x7FFFFFFF;
      }
    }
    *(_DWORD *)a1 = v46 + v39;
    v40 = a2->y - DWORD1(v20);
    v41 = DWORD1(v20) - a2->y;
    v42 = (v40 >> 31) & 0xFFFFFFFE;
    if ( v40 >= 0 )
    {
      v41 = a2->y - DWORD1(v20);
    }
    if ( v33 && (v43 = (__int64)(((unsigned __int64)v33 >> 1) + v41 * (unsigned __int64)v21) / v33, v43 <= 0x7FFFFFFF) )
    {
      v18 = (__int64)(((unsigned __int64)v33 >> 1) + v41 * (unsigned __int64)v21) / v33;
      if ( v42 <= -1 )
      {
        v18 = -(int)v43;
      }
    }
    else if ( v42 > -1 )
    {
      v18 = 0x7FFFFFFF;
    }
    result = 1LL;
    *(_DWORD *)(a1 + 4) = v18 + HIDWORD(v46);
  }
  return result;
}
