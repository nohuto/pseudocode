/*
 * XREFs of ?RmpGpuMonitorIsGpuBusy@@YAKPEAU_RM_GPU_MONITOR@@@Z
 * Callers:
 *     ?RmpGpuMonitorTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

_BOOL8 __fastcall RmpGpuMonitorIsGpuBusy(LARGE_INTEGER *a1)
{
  BOOL v2; // ebx
  unsigned __int64 v3; // r8
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // rcx
  LONGLONG v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int8 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r8
  int v12; // r9d
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+40h] [rbp-21h] BYREF
  LARGE_INTEGER v16[2]; // [rsp+48h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp-9h] BYREF
  char *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  char *v20; // [rsp+88h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  __int64 *v22; // [rsp+98h] [rbp+37h]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]

  InterruptTime.QuadPart = 0LL;
  v16[0].QuadPart = 0LL;
  if ( (int)MemUtilQueryGpuUtilization((__int64)v16) < 0
    || (RtlQueryUnbiasedInterruptTime(&InterruptTime),
        v3 = InterruptTime.QuadPart - a1[3].QuadPart,
        InterruptTime.QuadPart == a1[3].QuadPart) )
  {
    v2 = 1;
  }
  else
  {
    v4 = v16[0];
    v5 = v16[0];
    a1[3] = InterruptTime;
    v6 = v5.QuadPart - a1[2].QuadPart;
    a1[2] = v4;
    v7 = 100 * v6 / v3;
    v8 = 100;
    if ( v7 < 0x64 )
    {
      v8 = v7;
    }
    v2 = v8 > LOBYTE(a1[6].LowPart);
  }
  if ( (unsigned int)dword_1800E2278 > 5 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    BYTE1(v14) = v11;
    v22 = &v14;
    HIDWORD(v14) = v12;
    v20 = (char *)&v14 + 1;
    v23 = v9;
    v18 = (char *)&v14 + 4;
    v21 = v9;
    LOBYTE(v14) = v2;
    v19 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(v10, byte_1800D4116, 0LL, 0LL, 5u, &v17, v14);
  }
  return v2;
}
