/*
 * XREFs of EfsDecryptFekClient @ 0x140279CB4
 * Callers:
 *     EfsDecryptFek @ 0x14014C8B0 (EfsDecryptFek.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EfsRpcTryToReconnect @ 0x14012E264 (EfsRpcTryToReconnect.c)
 *     EfsKRpcDecryptFek @ 0x140279F9C (EfsKRpcDecryptFek.c)
 *     EfsAcquireRpcHandle @ 0x14027A338 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x14027A460 (EfsReleaseRpcHandle.c)
 */

__int64 __fastcall EfsDecryptFekClient(
        unsigned int a1,
        __int64 a2,
        LARGE_INTEGER a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  DWORD LowPart; // r15d
  LARGE_INTEGER v12; // rbx
  int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // edi
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v20; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-100h]
  __int64 v22; // [rsp+60h] [rbp-F8h]
  __int64 v23; // [rsp+68h] [rbp-F0h]
  LARGE_INTEGER v24; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v25; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER v28; // [rsp+90h] [rbp-C8h]
  __int64 v29; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-B8h] BYREF
  char v31[32]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 *v32; // [rsp+D0h] [rbp-88h]
  int v33; // [rsp+D8h] [rbp-80h]
  int v34; // [rsp+DCh] [rbp-7Ch]
  __int64 *v35; // [rsp+E0h] [rbp-78h]
  int v36; // [rsp+E8h] [rbp-70h]
  int v37; // [rsp+ECh] [rbp-6Ch]
  LARGE_INTEGER *v38; // [rsp+F0h] [rbp-68h]
  int v39; // [rsp+F8h] [rbp-60h]
  int v40; // [rsp+FCh] [rbp-5Ch]
  unsigned int *v41; // [rsp+100h] [rbp-58h]
  int v42; // [rsp+108h] [rbp-50h]
  int v43; // [rsp+10Ch] [rbp-4Ch]

  LowPart = a3.LowPart;
  v20 = a1;
  v29 = a2;
  v24 = a3;
  v25 = a4;
  v26 = a5;
  v27 = a6;
  v23 = a7;
  v22 = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
  {
    v15 = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v28 = v12;
  v15 = EfsKRpcDecryptFek(v13, a1, a2, LowPart, a4, a5, a6, v23, v22);
  v21 = v15;
  if ( ((v15 + 1073610729) & 0xFFFFFFFA) != 0 || v15 == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    v15 = EfsKRpcDecryptFek(v16, a1, a2, LowPart, a4, a5, v27, v23, v22);
    v21 = v15;
LABEL_6:
    EfsReleaseRpcHandle(v14);
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a2
    && a1 >= 0x20
    && !v15
    && (unsigned int)dword_1400962C0 > 5
    && tlgKeywordOn((__int64)&dword_1400962C0, 0x400000000000LL) )
  {
    v26 = 1LL;
    v32 = &v26;
    v33 = 8;
    v34 = 0;
    v25 = v18 - v12.QuadPart;
    v35 = &v25;
    v36 = 8;
    v37 = 0;
    v24 = PerformanceFrequency;
    v38 = &v24;
    v39 = 8;
    v40 = 0;
    v20 = *(_DWORD *)(a2 + 8);
    v41 = &v20;
    v42 = 4;
    v43 = 0;
    tlgWriteAgg((__int64)&dword_1400962C0, (unsigned __int8 *)dword_14007542B, v17, 6u, (PEVENT_DATA_DESCRIPTOR)v31);
  }
  return v15;
}
