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
        int *a5,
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
  unsigned __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rcx
  __int64 (*result)(void); // rax
  __int64 UserSessionState; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  _OWORD v49[45]; // [rsp+20h] [rbp-5E8h] BYREF
  _OWORD v50[45]; // [rsp+2F0h] [rbp-318h] BYREF
  __int128 v51; // [rsp+5C0h] [rbp-48h]

  v10 = a3;
  v11 = a2;
  if ( (a4 & 2) != 0 )
  {
    v13 = 1;
    UnionRegion = InputConfig::Mouse::GetUnionRegion(v49, a2, a3);
  }
  else
  {
    v13 = 0;
    UnionRegion = InputConfig::Mouse::GetPrimaryRegion(v50, a2, a3);
  }
  v15 = *UnionRegion;
  v51 = v15;
  v16 = DWORD1(v15);
  v17 = v11 * (DWORD2(v15) - v15);
  *a5 = v17;
  if ( v17 < 0 )
  {
    *a6 = -(unsigned __int16)-(__int16)v17;
    v18 = -((unsigned int)-*a5 >> 16);
  }
  else
  {
    *a6 = (unsigned __int16)v17;
    v18 = HIWORD(*a5);
  }
  v19 = v10 * (HIDWORD(v15) - DWORD1(v15));
  *a5 = v18;
  a5[1] = v19;
  if ( v19 < 0 )
  {
    a6[1] = -(unsigned __int16)-(__int16)v19;
    v20 = -((unsigned int)-a5[1] >> 16);
  }
  else
  {
    a6[1] = (unsigned __int16)v19;
    v20 = HIWORD(a5[1]);
  }
  a5[1] = v20;
  if ( v13 )
  {
    *a5 += v15;
    a5[1] = v20 + DWORD1(v15);
  }
  *(_QWORD *)&v51 = 0LL;
  result = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  if ( (a9 & 1) == 0 || (a4 & 0x20) != 0 )
  {
    result = ApiSetEditionMagnificationMousePosition((__int64)a5);
  }
  if ( (a9 & 4) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v20, v18, v16);
    v26 = *(unsigned int *)(W32GetUserSessionState(v24, v23, v25) + 15748);
    *(_DWORD *)(UserSessionState + 24 * v26 + 15752) = v11 | 0xFFFF0000;
    v28 = W32GetUserSessionState(v26, 3 * v26, v27);
    v32 = *(unsigned int *)(W32GetUserSessionState(v30, v29, v31) + 15748);
    *(_DWORD *)(v28 + 24 * v32 + 15756) = v10 | 0xFFFF0000;
    v34 = W32GetUserSessionState(v32, 3 * v32, v33);
    v38 = 3LL * *(unsigned int *)(W32GetUserSessionState(v36, v35, v37) + 15748);
    *(_DWORD *)(v34 + 8 * v38 + 15760) = a7;
    v40 = W32GetUserSessionState(a7, v38, v39);
    v44 = 3 * (*(unsigned int *)(W32GetUserSessionState(v42, v41, v43) + 15748) + 657LL);
    *(_QWORD *)(v40 + 8 * v44) = a8;
    LODWORD(v40) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(a8, v44, v45) + 15748) + 1) & 0x3F;
    result = (__int64 (*)(void))W32GetUserSessionState(v47, v46, v48);
    *((_DWORD *)result + 3937) = v40;
  }
  return result;
}
