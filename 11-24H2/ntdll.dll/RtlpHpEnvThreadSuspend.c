/*
 * XREFs of RtlpHpEnvThreadSuspend
 * Callers:
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     NpChangeThreadState
 *     NpClose
 *     NpCreateThreadStateChange
 *     NpOpenThread
 *     NpQueryInformationThread
 *     RtlpHpEnvReadThreadHeapContext
 *     RtlpHpEnvThreadSuspend_Old
 */

__int64 __fastcall RtlpHpEnvThreadSuspend(unsigned int a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // r14d
  int ThreadHeapContext; // ebx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // [rsp+28h] [rbp-39h]
  __int64 v13; // [rsp+30h] [rbp-31h]
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  int v16; // [rsp+48h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp+17h] BYREF
  __int128 v21; // [rsp+98h] [rbp+37h]

  if ( (qword_1801D2F68 & 8) == 0 )
  {
    return RtlpHpEnvThreadSuspend_Old(a1, a2, a3, a4);
  }
  v14 = 0LL;
  v15 = 0LL;
  v18[0] = 0LL;
  v18[1] = a1;
  v8 = 0;
  memset(&v20[1], 0, 24);
  v21 = 0LL;
  v20[0] = 48LL;
  ThreadHeapContext = NpOpenThread((__int64)&v14, 2106LL, (__int64)v20, (__int64)v18);
  if ( ThreadHeapContext < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v12) = 0;
  ThreadHeapContext = NpCreateThreadStateChange((__int64)&v15, 983041LL, 0LL, v14, v12);
  if ( ThreadHeapContext < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v13) = 1;
  LODWORD(v12) = 16;
  v19[0] = 1LL;
  v19[1] = -20000LL;
  ThreadHeapContext = NpChangeThreadState(v15, v14, 0LL, (__int64)v19, v12, v13);
  if ( ThreadHeapContext
    || (v8 = 1, v17 = 0LL, ThreadHeapContext = RtlpHpEnvReadThreadHeapContext(v14, (__int64)&v17), ThreadHeapContext < 0) )
  {
LABEL_10:
    v10 = v14;
    goto LABEL_11;
  }
  v10 = v14;
  if ( v17 == a2 )
  {
    ThreadHeapContext = -2147483631;
LABEL_11:
    v11 = v15;
    goto LABEL_12;
  }
  v16 = 0;
  NpQueryInformationThread(v14, 33LL, (__int64)&v16, 4LL, 0LL);
  v10 = 0LL;
  *a3 = v14;
  v11 = 0LL;
  ThreadHeapContext = 0;
  a3[1] = v15;
  *a4 = BYTE2(v16);
  v14 = 0LL;
  v15 = 0LL;
LABEL_12:
  if ( v11 )
  {
    if ( v8 )
    {
      LODWORD(v13) = 0;
      LODWORD(v12) = 0;
      NpChangeThreadState(v11, v10, 1LL, 0LL, v12, v13);
      v11 = v15;
    }
    NpClose(v11);
    v10 = v14;
  }
  if ( v10 )
  {
    NpClose(v10);
  }
  return (unsigned int)ThreadHeapContext;
}
