/*
 * XREFs of EfsGenerateKeyClient
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     EfsAcquireRpcHandle
 *     EfsKRpcGenerateKey
 *     EfsReleaseRpcHandle
 *     EfsRpcTryToReconnect
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  LARGE_INTEGER v12; // rbx
  __int64 v13; // rcx
  unsigned int Pointer; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  int v20; // [rsp+60h] [rbp-F8h] BYREF
  _QWORD *QuadPart; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-E8h]
  __int64 v23; // [rsp+78h] [rbp-E0h]
  __int64 v24; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER v27; // [rsp+98h] [rbp-C0h]
  _DWORD *v28; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 *v31; // [rsp+D0h] [rbp-88h]
  int v32; // [rsp+D8h] [rbp-80h]
  int v33; // [rsp+DCh] [rbp-7Ch]
  __int64 *v34; // [rsp+E0h] [rbp-78h]
  int v35; // [rsp+E8h] [rbp-70h]
  int v36; // [rsp+ECh] [rbp-6Ch]
  _QWORD **p_QuadPart; // [rsp+F0h] [rbp-68h]
  int v38; // [rsp+F8h] [rbp-60h]
  int v39; // [rsp+FCh] [rbp-5Ch]
  int *v40; // [rsp+100h] [rbp-58h]
  int v41; // [rsp+108h] [rbp-50h]
  int v42; // [rsp+10Ch] [rbp-4Ch]

  v26 = a4;
  v20 = a1;
  v24 = a2;
  v25 = a4;
  v23 = a5;
  v22 = a6;
  v28 = a7;
  QuadPart = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    Pointer = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v27 = v12;
  Pointer = (unsigned int)EfsKRpcGenerateKey(v13, a1, a2, a3, a4, v23, v22, (__int64)a7, (__int64)a8).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
  {
    goto LABEL_6;
  }
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcGenerateKey(v15, a1, a2, a3, v26, v23, v22, (__int64)a7, (__int64)a8).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a8
    && a7
    && *a8
    && *a7 >= 0x20u
    && !Pointer
    && (unsigned int)dword_1400962C0 > 5
    && tlgKeywordOn((__int64)&dword_1400962C0, 0x400000000000LL) )
  {
    v25 = 1LL;
    v31 = &v25;
    v32 = 8;
    v33 = 0;
    v24 = v17 - v12.QuadPart;
    v34 = &v24;
    v35 = 8;
    v36 = 0;
    QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
    p_QuadPart = &QuadPart;
    v38 = 8;
    v39 = 0;
    v20 = *(_DWORD *)(v18 + 8);
    v40 = &v20;
    v41 = 4;
    v42 = 0;
    tlgWriteAgg((__int64)&dword_1400962C0, (unsigned __int8 *)dword_1400753C5, v16, 6u, &v30);
  }
  return Pointer;
}
