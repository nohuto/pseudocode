/*
 * XREFs of EfsGenerateKeyClient @ 0x14027A0FC
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfsRpcTryToReconnect @ 0x14012E2E0 (EfsRpcTryToReconnect.c)
 *     EfsAcquireRpcHandle @ 0x14027A418 (EfsAcquireRpcHandle.c)
 *     EfsKRpcGenerateKey @ 0x14027A4C0 (EfsKRpcGenerateKey.c)
 *     EfsReleaseRpcHandle @ 0x14027A540 (EfsReleaseRpcHandle.c)
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        LONGLONG a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  int v10; // r12d
  LARGE_INTEGER v12; // rbx
  int v13; // r9d
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int Key; // edi
  int v17; // ecx
  int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  int v23; // [rsp+60h] [rbp-F8h] BYREF
  _QWORD *QuadPart; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-E8h]
  __int64 v26; // [rsp+78h] [rbp-E0h]
  LONGLONG v27; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER v30; // [rsp+98h] [rbp-C0h]
  _DWORD *v31; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-B0h] BYREF
  char v33[32]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 *v34; // [rsp+D0h] [rbp-88h]
  int v35; // [rsp+D8h] [rbp-80h]
  int v36; // [rsp+DCh] [rbp-7Ch]
  LONGLONG *v37; // [rsp+E0h] [rbp-78h]
  int v38; // [rsp+E8h] [rbp-70h]
  int v39; // [rsp+ECh] [rbp-6Ch]
  _QWORD **p_QuadPart; // [rsp+F0h] [rbp-68h]
  int v41; // [rsp+F8h] [rbp-60h]
  int v42; // [rsp+FCh] [rbp-5Ch]
  int *v43; // [rsp+100h] [rbp-58h]
  int v44; // [rsp+108h] [rbp-50h]
  int v45; // [rsp+10Ch] [rbp-4Ch]

  v29 = a4;
  v10 = a2;
  v23 = a1;
  v27 = a2;
  v28 = a4;
  v26 = a5;
  v25 = a6;
  v31 = a7;
  QuadPart = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
  {
    Key = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v30 = v12;
  LOBYTE(v13) = a3;
  Key = EfsKRpcGenerateKey(v14, a1, v10, v13, a4, v26, v25, (__int64)a7, (__int64)a8);
  if ( ((Key + 1073610729) & 0xFFFFFFFA) != 0 || Key == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LOBYTE(v18) = a3;
    Key = EfsKRpcGenerateKey(v17, a1, v10, v18, v29, v26, v25, (__int64)a7, (__int64)a8);
LABEL_6:
    EfsReleaseRpcHandle(v15);
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a8
    && a7
    && *a8
    && *a7 >= 0x20u
    && !Key
    && (unsigned int)dword_1400962C0 > 5
    && tlgKeywordOn((__int64)&dword_1400962C0, 0x400000000000LL) )
  {
    v28 = 1LL;
    v34 = &v28;
    v35 = 8;
    v36 = 0;
    v27 = v20 - v12.QuadPart;
    v37 = &v27;
    v38 = 8;
    v39 = 0;
    QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
    p_QuadPart = &QuadPart;
    v41 = 8;
    v42 = 0;
    v23 = *(_DWORD *)(v21 + 8);
    v43 = &v23;
    v44 = 4;
    v45 = 0;
    tlgWriteAgg((__int64)&dword_1400962C0, (unsigned __int8 *)dword_1400753C5, v19, 6u, (PEVENT_DATA_DESCRIPTOR)v33);
  }
  return Key;
}
