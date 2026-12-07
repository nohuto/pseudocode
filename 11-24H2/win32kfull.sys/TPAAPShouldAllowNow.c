/*
 * XREFs of ?TPAAPShouldAllowNow@@YAHKH@Z
 * Callers:
 *     EditionLegacyTouchPadMouseAllowTap
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TPAAPShouldAllowNow()
{
  unsigned int v0; // ebx
  int v1; // edi
  __int64 v2; // rsi
  signed __int64 v3; // r14
  LARGE_INTEGER v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r12
  __int64 UserSessionState; // rax
  unsigned int v9; // r9d
  signed __int64 v10; // rax
  LONGLONG v11; // rax
  LARGE_INTEGER v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-49h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-39h] BYREF
  _DWORD v16[4]; // [rsp+48h] [rbp-29h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  int v18; // [rsp+60h] [rbp-11h]
  int v19; // [rsp+64h] [rbp-Dh]
  int v20; // [rsp+68h] [rbp-9h]
  __int64 v21; // [rsp+6Ch] [rbp-5h]
  int v22; // [rsp+74h] [rbp+3h]
  int v23; // [rsp+78h] [rbp+7h]
  int v24; // [rsp+7Ch] [rbp+Bh]
  __int64 v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+8Ch] [rbp+1Bh]
  int v28; // [rsp+90h] [rbp+1Fh]
  int v29; // [rsp+94h] [rbp+23h]
  int v30; // [rsp+98h] [rbp+27h]
  int v31; // [rsp+9Ch] [rbp+2Bh]
  int v32; // [rsp+A0h] [rbp+2Fh]
  int v33; // [rsp+A4h] [rbp+33h]

  v18 = 250;
  v16[2] = 750;
  v20 = 750;
  v16[3] = 1250;
  v0 = 0;
  v17 = 1250LL;
  v1 = 4;
  v21 = 750LL;
  v25 = 750LL;
  v28 = 1000;
  v29 = 1000;
  v31 = 1000;
  v16[0] = 0;
  v16[1] = 500;
  v19 = 500;
  v22 = 150;
  v23 = 300;
  v24 = 500;
  v26 = 4000;
  v27 = 2000;
  v30 = 2000;
  v32 = 500;
  v33 = 50;
  PerformanceFrequency.QuadPart = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v7 = *(int *)(W32GetUserSessionState(v5) + 17836);
  if ( !(_DWORD)v7 )
  {
    v1 = 0;
    goto LABEL_9;
  }
  UserSessionState = W32GetUserSessionState(v6);
  v9 = v16[v7];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17784), 0LL, 0LL);
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17792), 0LL, 0LL);
  v3 = v10;
  if ( v2 <= 0 )
  {
LABEL_9:
    v12 = PerformanceFrequency;
    goto LABEL_10;
  }
  if ( v10 <= v2 )
  {
    v9 = 2000;
    v11 = 1000 * (v4.QuadPart - v2);
  }
  else
  {
    v11 = 1000 * (v4.QuadPart - v10);
  }
  v12 = PerformanceFrequency;
  if ( v11 / PerformanceFrequency.QuadPart < v9 )
  {
    v0 = 1;
  }
LABEL_10:
  LODWORD(v14) = v1;
  EtwTraceTouchPadAAP(
    1000 * v2 / v12.QuadPart,
    (unsigned int)(1000 * v3 / v12.QuadPart),
    1000 * v4.QuadPart / v12.QuadPart,
    v0,
    v14);
  return v0 ^ 1;
}
