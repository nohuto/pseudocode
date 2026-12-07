/*
 * XREFs of ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDPITransformationMonitor
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxQueryLegacyActivation(
        struct tagWND *a1,
        struct tagWND *a2,
        unsigned __int16 a3,
        const struct tagPOINTEREVENTINT *a4)
{
  __int64 v6; // r12
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rbx
  int v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct tagTHREADINFO *v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagTHREADINFO *v30; // rax
  __int64 DPITransformationMonitor; // [rsp+50h] [rbp-38h] BYREF
  __int64 v33; // [rsp+58h] [rbp-30h]
  __int64 v34; // [rsp+90h] [rbp+8h] BYREF

  v34 = 0LL;
  v6 = a3;
  v8 = 3LL;
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 128LL) )
  {
    v9 = *((_QWORD *)PtiCurrent((__int64)a1, (__int64)a2) + 102);
    v12 = PtiCurrent(v11, v10);
    v13 = *((_QWORD *)a4 + 5);
    v14 = *((_DWORD *)v12 + 203);
    v33 = *(_QWORD *)((char *)v12 + 804);
    *((_QWORD *)PtiCurrent(v16, v15) + 102) = v13;
    v17 = *((_QWORD *)a1 + 5);
    v18 = *((_QWORD *)a4 + 5);
    v34 = v18;
    v19 = *(unsigned int *)(v17 + 288);
    LOBYTE(v19) = v19 & 0xF;
    if ( (_BYTE)v19 != 2 )
    {
      DPITransformationMonitor = GetDPITransformationMonitor(v18, (__int64)a1);
      PhysicalToLogicalDPIPoint((__int64)&v34, (__int64)&v34, 0LL, (__int64)&DPITransformationMonitor);
    }
    v20 = PtiCurrent(v18, v19);
    v21 = (unsigned int)v34;
    *((_DWORD *)v20 + 201) = v34;
    v23 = PtiCurrent(v21, v22);
    *((_DWORD *)v23 + 202) = HIDWORD(v34);
    v24 = 0LL;
    if ( a2 )
    {
      v24 = *(_QWORD *)a2;
    }
    v25 = xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            33LL,
            v24,
            (ULONG_PTR *)(v6 | 0x2460000),
            0,
            0,
            0LL,
            1u,
            1);
    *((_QWORD *)PtiCurrent(v27, v26) + 102) = v9;
    v30 = PtiCurrent(v29, v28);
    *(_QWORD *)((char *)v30 + 804) = v33;
    *((_DWORD *)v30 + 203) = v14;
    if ( v25 != 3 && v25 != 4 )
    {
      return 1LL;
    }
  }
  return v8;
}
