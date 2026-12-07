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
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rbx
  int v12; // r13d
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 DPITransformationMonitor; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF

  v21 = 0LL;
  v6 = a3;
  v8 = 3LL;
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 128LL) )
  {
    v9 = *((_QWORD *)PtiCurrent() + 102);
    v10 = PtiCurrent();
    v11 = *((_QWORD *)a4 + 5);
    v12 = *((_DWORD *)v10 + 203);
    v20 = *(_QWORD *)((char *)v10 + 804);
    *((_QWORD *)PtiCurrent() + 102) = v11;
    v13 = *((_QWORD *)a1 + 5);
    v14 = *((_QWORD *)a4 + 5);
    v21 = v14;
    if ( (*(_DWORD *)(v13 + 288) & 0xF) != 2 )
    {
      DPITransformationMonitor = GetDPITransformationMonitor(v14, (__int64)a1);
      PhysicalToLogicalDPIPoint((__int64)&v21, (__int64)&v21, 0LL, (__int64)&DPITransformationMonitor);
    }
    *(_QWORD *)((char *)PtiCurrent() + 804) = v21;
    v15 = 0LL;
    if ( a2 )
    {
      v15 = *(_QWORD *)a2;
    }
    v16 = xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            33LL,
            v15,
            (ULONG_PTR *)(v6 | 0x2460000),
            0,
            0,
            0LL,
            1,
            1);
    *((_QWORD *)PtiCurrent() + 102) = v9;
    v17 = PtiCurrent();
    *(_QWORD *)((char *)v17 + 804) = v20;
    *((_DWORD *)v17 + 203) = v12;
    if ( v16 != 3 && v16 != 4 )
    {
      return 1LL;
    }
  }
  return v8;
}
