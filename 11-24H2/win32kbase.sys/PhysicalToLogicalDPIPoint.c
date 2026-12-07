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

__int64 __fastcall PhysicalToLogicalDPIPoint(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v5; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // r9d
  unsigned __int64 v20; // rbp
  __int128 v21; // xmm0
  unsigned __int16 v22; // di
  unsigned __int64 v23; // r11
  int v24; // edx
  signed int v25; // r10d
  unsigned __int64 v26; // rsi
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
  __int64 result; // rax
  bool v46; // cc
  __int64 v47; // [rsp+30h] [rbp-78h]

  v5 = a3;
  if ( !(_DWORD)a3 )
  {
    v5 = 18;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
    if ( CurrentThreadWin32Thread )
    {
      v9 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v9 + 408) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, a2, a3);
        }
        if ( *(_DWORD *)(v9 + 400) )
        {
          v5 = *(_DWORD *)(v9 + 400);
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
    || (v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3920LL)) == 0LL
    || v11() < 0 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    return 0LL;
  }
  else
  {
    if ( a4 )
    {
      v16 = *a4;
      if ( *a4 )
      {
        goto LABEL_18;
      }
    }
    v17 = *(_QWORD *)a2;
    v16 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48) + 3928LL);
    if ( v16 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v16)(v17, 2LL, 18LL);
    }
    if ( a4 )
    {
LABEL_18:
      *a4 = v16;
    }
    v18 = *(_QWORD *)(v16 + 40);
    v19 = 0x80000000;
    v20 = *(unsigned __int16 *)(v18 + 60);
    v21 = *(_OWORD *)(v18 + 28);
    v47 = v21;
    v22 = (v5 >> 8) & 0x1FF;
    if ( v22 )
    {
      v23 = *(unsigned __int16 *)(v18 + 62);
      v24 = -(int)v21;
      v25 = ((int)v21 >> 31) & 0xFFFFFFFE;
      if ( (int)v21 >= 0 )
      {
        v24 = v21;
      }
      if ( *(_WORD *)(v18 + 62) )
      {
        v26 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v18 + 62) >> 1) + v24 * (unsigned __int64)v22)
            / *(unsigned __int16 *)(v18 + 62);
        if ( v26 > 0x7FFFFFFF )
        {
          v27 = DWORD1(v21);
          v46 = v25 <= -1;
          v28 = DWORD1(v21);
          v29 = DWORD1(v21);
          if ( v46 )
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
      LODWORD(v47) = v26 + v35;
      if ( !(_DWORD)v20 || (v36 = (__int64)(v20 >> 1) / (int)v20, v36 > 0x7FFFFFFF) )
      {
        LODWORD(v36) = 0x7FFFFFFF;
      }
      HIDWORD(v47) = v33 + v36;
    }
    else
    {
      v34 = *(unsigned __int16 *)(v18 + 60);
    }
    v37 = *(_DWORD *)a2 - v21;
    v38 = v21 - *(_DWORD *)a2;
    if ( v37 >= 0 )
    {
      v38 = *(_DWORD *)a2 - v21;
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
    *(_DWORD *)a1 = v47 + v40;
    v41 = *(_DWORD *)(a2 + 4) - DWORD1(v21);
    v42 = DWORD1(v21) - *(_DWORD *)(a2 + 4);
    v43 = (v41 >> 31) & 0xFFFFFFFE;
    if ( v41 >= 0 )
    {
      v42 = *(_DWORD *)(a2 + 4) - DWORD1(v21);
    }
    if ( v34 && (v44 = (__int64)(((unsigned __int64)v34 >> 1) + v42 * (unsigned __int64)v22) / v34, v44 <= 0x7FFFFFFF) )
    {
      v19 = (__int64)(((unsigned __int64)v34 >> 1) + v42 * (unsigned __int64)v22) / v34;
      if ( v43 <= -1 )
      {
        v19 = -(int)v44;
      }
    }
    else if ( v43 > -1 )
    {
      v19 = 0x7FFFFFFF;
    }
    result = 1LL;
    *(_DWORD *)(a1 + 4) = v19 + HIDWORD(v47);
  }
  return result;
}
