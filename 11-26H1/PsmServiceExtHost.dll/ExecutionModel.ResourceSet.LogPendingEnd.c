/*
 * XREFs of ?LogPendingEnd@ResourceSet@ExecutionModel@@AEAAXXZ
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 * Callees:
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall ExecutionModel::ResourceSet::LogPendingEnd(ExecutionModel::ResourceSet *this)
{
  int v2; // r8d
  __int64 v3; // r9
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // [rsp+30h] [rbp-69h] BYREF
  __int64 v8; // [rsp+38h] [rbp-61h] BYREF
  __int64 v9; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v10; // [rsp+48h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-39h] BYREF
  __int64 v13; // [rsp+78h] [rbp-21h]
  __int64 *v14; // [rsp+80h] [rbp-19h]
  __int64 v15; // [rsp+88h] [rbp-11h]
  __int64 *v16; // [rsp+90h] [rbp-9h]
  __int64 v17; // [rsp+98h] [rbp-1h]
  __int64 **v18; // [rsp+A0h] [rbp+7h]
  __int64 v19; // [rsp+A8h] [rbp+Fh]
  __int64 *v20; // [rsp+B0h] [rbp+17h]
  __int64 v21; // [rsp+B8h] [rbp+1Fh]
  char *v22; // [rsp+C0h] [rbp+27h]
  __int64 v23; // [rsp+C8h] [rbp+2Fh]
  __int64 *v24; // [rsp+D0h] [rbp+37h]
  __int64 v25; // [rsp+D8h] [rbp+3Fh]

  memset_0(&v12, 0, 0x50uLL);
  if ( dword_1800E2278 )
  {
    RmpSystemMemoryMetricsQuery((struct _RM_SYSTEM_MEMORY_METRICS *)&v12);
    CempQueryUnbiasedInterruptTimeMs64();
    if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
    {
      v4 = *((_DWORD *)this + 433);
      v5 = v2 - v4;
      v6 = v4 - *((_DWORD *)this + 432);
      v9 = v13;
      v10 = v16;
      LODWORD(v8) = *((_DWORD *)this + 334);
      v11 = *((_QWORD *)this + 215);
      v24 = &v7;
      v22 = (char *)&v7 + 4;
      v20 = &v9;
      v18 = &v10;
      v16 = &v8;
      v14 = &v11;
      v25 = v3;
      v23 = v3;
      v21 = (unsigned int)(v3 + 4);
      v19 = v21;
      v17 = v3;
      v15 = v21;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800E2278,
        byte_1800D3E4C,
        0LL,
        0LL,
        v3 + 4,
        &v12,
        __PAIR64__(v6, v5),
        v8,
        v13,
        v10,
        v11);
    }
  }
}
