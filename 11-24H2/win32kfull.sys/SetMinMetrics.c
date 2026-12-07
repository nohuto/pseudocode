/*
 * XREFs of SetMinMetrics
 * Callers:
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetMinMetrics(struct _UNICODE_STRING *a1, __int128 *a2)
{
  __int128 *v2; // rdi
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 result; // rax
  __int64 v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-38h] BYREF
  __int128 v21; // [rsp+38h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-20h]

  v22 = 0;
  v2 = a2;
  v21 = 0LL;
  if ( !a2 )
  {
    DWORD1(v21) = GetTWIPSMetricById(a1, 0x92u, 0xFFFFF6FA);
    DWORD2(v21) = GetTWIPSMetricById(a1, 0x93u, 0);
    HIDWORD(v21) = GetTWIPSMetricById(a1, 0x94u, 0);
    LODWORD(v19) = 0;
    v20 = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 150LL, 0LL, (__int64)&v20, v19);
    v2 = &v21;
    v22 = v20;
  }
  v4 = *((_DWORD *)v2 + 1);
  v5 = *((_DWORD *)v2 + 2);
  if ( v4 <= 0 )
  {
    v4 = 0;
  }
  *((_DWORD *)v2 + 1) = v4;
  if ( v5 <= 0 )
  {
    v5 = 0;
  }
  *((_DWORD *)v2 + 2) = v5;
  v6 = *((_DWORD *)v2 + 3);
  if ( v6 <= 0 )
  {
    v6 = 0;
  }
  *((_DWORD *)v2 + 4) &= 0xFu;
  *((_DWORD *)v2 + 3) = v6;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  *(_DWORD *)(v7 + 2124) = v4 + 6;
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  v9 = *(_DWORD *)(v8 + 2336) + 6;
  v10 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  *(_DWORD *)(v10 + 2128) = v9;
  v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
  v12 = *((_DWORD *)v2 + 2) + *(_DWORD *)(v11 + 2124);
  v13 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
  *(_DWORD *)(v13 + 2084) = v12;
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
  v15 = *((_DWORD *)v2 + 3) + *(_DWORD *)(v14 + 2128);
  v16 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
  *(_DWORD *)(v16 + 2088) = v15;
  v17 = *((_DWORD *)v2 + 4);
  result = W32GetUserSessionState(v16);
  *(_DWORD *)(*(_QWORD *)(result + 21056) + 2120LL) = v17;
  return result;
}
