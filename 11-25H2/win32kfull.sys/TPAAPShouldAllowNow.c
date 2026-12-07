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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 UserSessionState; // rax
  unsigned int v11; // r9d
  signed __int64 v12; // rax
  LONGLONG v13; // rax
  LARGE_INTEGER v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-49h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-39h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-29h]
  __int64 v19; // [rsp+58h] [rbp-19h]
  int v20; // [rsp+60h] [rbp-11h]
  int v21; // [rsp+64h] [rbp-Dh]
  int v22; // [rsp+68h] [rbp-9h]
  __int64 v23; // [rsp+6Ch] [rbp-5h]
  int v24; // [rsp+74h] [rbp+3h]
  int v25; // [rsp+78h] [rbp+7h]
  int v26; // [rsp+7Ch] [rbp+Bh]
  __int64 v27; // [rsp+80h] [rbp+Fh]
  int v28; // [rsp+88h] [rbp+17h]
  int v29; // [rsp+8Ch] [rbp+1Bh]
  int v30; // [rsp+90h] [rbp+1Fh]
  int v31; // [rsp+94h] [rbp+23h]
  int v32; // [rsp+98h] [rbp+27h]
  int v33; // [rsp+9Ch] [rbp+2Bh]
  int v34; // [rsp+A0h] [rbp+2Fh]
  int v35; // [rsp+A4h] [rbp+33h]

  v20 = 250;
  v18[2] = 750;
  v22 = 750;
  v18[3] = 1250;
  v0 = 0;
  v19 = 1250LL;
  v1 = 4;
  v23 = 750LL;
  v27 = 750LL;
  v30 = 1000;
  v31 = 1000;
  v33 = 1000;
  v18[0] = 0;
  v18[1] = 500;
  v21 = 500;
  v24 = 150;
  v25 = 300;
  v26 = 500;
  v28 = 4000;
  v29 = 2000;
  v32 = 2000;
  v34 = 500;
  v35 = 50;
  PerformanceFrequency.QuadPart = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v9 = *(int *)(W32GetUserSessionState(v6, v5) + 17836);
  if ( !(_DWORD)v9 )
  {
    v1 = 0;
    goto LABEL_9;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  v11 = v18[v9];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17784), 0LL, 0LL);
  v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17792), 0LL, 0LL);
  v3 = v12;
  if ( v2 <= 0 )
  {
LABEL_9:
    v14 = PerformanceFrequency;
    goto LABEL_10;
  }
  if ( v12 <= v2 )
  {
    v11 = 2000;
    v13 = 1000 * (v4.QuadPart - v2);
  }
  else
  {
    v13 = 1000 * (v4.QuadPart - v12);
  }
  v14 = PerformanceFrequency;
  if ( v13 / PerformanceFrequency.QuadPart < v11 )
  {
    v0 = 1;
  }
LABEL_10:
  LODWORD(v16) = v1;
  EtwTraceTouchPadAAP(
    1000 * v2 / v14.QuadPart,
    (unsigned int)(1000 * v3 / v14.QuadPart),
    1000 * v4.QuadPart / v14.QuadPart,
    v0,
    v16);
  return v0 ^ 1;
}
