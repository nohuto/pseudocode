/*
 * XREFs of ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ?GetPrimaryRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     __security_check_cookie
 *     ApiSetEditionMagnificationMousePosition
 */

__int64 (*__fastcall CMouseProcessor::GetMouseCoordinateAbsolute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        struct tagPOINT *a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        char a9))(void)
{
  int v10; // r15d
  int v11; // r12d
  char v13; // si
  __int128 *UnionRegion; // rax
  __int128 v15; // xmm0
  LONG v16; // eax
  __int64 x_high; // rdx
  LONG v18; // ecx
  __int64 y_high; // rcx
  __int64 (*result)(void); // rax
  __int64 UserSessionState; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  _OWORD v39[45]; // [rsp+20h] [rbp-5E8h] BYREF
  _OWORD v40[45]; // [rsp+2F0h] [rbp-318h] BYREF
  __int128 v41; // [rsp+5C0h] [rbp-48h]

  v10 = a3;
  v11 = a2;
  if ( (a4 & 2) != 0 )
  {
    v13 = 1;
    UnionRegion = InputConfig::Mouse::GetUnionRegion(v39, a2, a3);
  }
  else
  {
    v13 = 0;
    UnionRegion = InputConfig::Mouse::GetPrimaryRegion(v40, a2, a3);
  }
  v15 = *UnionRegion;
  v41 = v15;
  v16 = v11 * (DWORD2(v15) - v15);
  a5->x = v16;
  if ( v16 < 0 )
  {
    *a6 = -(unsigned __int16)-(__int16)v16;
    x_high = -((unsigned int)-a5->x >> 16);
  }
  else
  {
    *a6 = (unsigned __int16)v16;
    x_high = HIWORD(a5->x);
  }
  v18 = v10 * (HIDWORD(v15) - DWORD1(v15));
  a5->x = x_high;
  a5->y = v18;
  if ( v18 < 0 )
  {
    a6[1] = -(unsigned __int16)-(__int16)v18;
    y_high = -((unsigned int)-a5->y >> 16);
  }
  else
  {
    a6[1] = (unsigned __int16)v18;
    y_high = HIWORD(a5->y);
  }
  a5->y = y_high;
  if ( v13 )
  {
    a5->x += v15;
    a5->y = y_high + DWORD1(v15);
  }
  *(_QWORD *)&v41 = 0LL;
  result = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  if ( (a9 & 1) == 0 || (a4 & 0x20) != 0 )
  {
    result = ApiSetEditionMagnificationMousePosition((__int64)a5);
  }
  if ( (a9 & 4) == 0 )
  {
    UserSessionState = W32GetUserSessionState(y_high, x_high);
    v24 = *(unsigned int *)(W32GetUserSessionState(v23, v22) + 15748);
    *(_DWORD *)(UserSessionState + 24 * v24 + 15752) = v11 | 0xFFFF0000;
    v25 = W32GetUserSessionState(v24, 3 * v24);
    v28 = *(unsigned int *)(W32GetUserSessionState(v27, v26) + 15748);
    *(_DWORD *)(v25 + 24 * v28 + 15756) = v10 | 0xFFFF0000;
    v29 = W32GetUserSessionState(v28, 3 * v28);
    v32 = 3LL * *(unsigned int *)(W32GetUserSessionState(v31, v30) + 15748);
    *(_DWORD *)(v29 + 8 * v32 + 15760) = a7;
    v33 = W32GetUserSessionState(a7, v32);
    v36 = 3 * (*(unsigned int *)(W32GetUserSessionState(v35, v34) + 15748) + 657LL);
    *(_QWORD *)(v33 + 8 * v36) = a8;
    LODWORD(v33) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(a8, v36) + 15748) + 1) & 0x3F;
    result = (__int64 (*)(void))W32GetUserSessionState(v38, v37);
    *((_DWORD *)result + 3937) = v33;
  }
  return result;
}
