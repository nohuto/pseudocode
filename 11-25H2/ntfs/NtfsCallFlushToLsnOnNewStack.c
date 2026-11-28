/*
 * XREFs of NtfsCallFlushToLsnOnNewStack @ 0x140037FF8
 * Callers:
 *     TxfFlushToLsn @ 0x140231288 (TxfFlushToLsn.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallFlushToLsnOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int32 v4; // ebx
  unsigned int v6; // r8d
  _QWORD v7[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 16);
  v8 = 0LL;
  v7[0] = a1;
  v7[1] = a2;
  v7[2] = a3;
  v4 = KeExpandKernelStackAndCalloutEx(TxfFlushToLsnCallout, v7, 0x3000uLL, 0, *(PVOID *)(v3 + 6608));
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( v4 == -1073741801 )
    {
      v4 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v4;
      v6 = 2638640;
    }
    else
    {
      if ( !NtfsStatusDebugFlags
        || v4 >= 0xFFFFFFED
        || v4 == -1073741802
        || v4 == -1073741807
        || v4 + 2147483643 <= 1
        || v4 == -1073741608 )
      {
        return v4;
      }
      v6 = 2638644;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v4, v6);
    return v4;
  }
  v4 = DWORD2(v8);
  if ( NtfsStatusDebugFlags
    && DWORD2(v8)
    && DWORD2(v8) != 294
    && (unsigned int)(DWORD2(v8) - 298) > 1
    && DWORD2(v8) < 0xFFFFFFED
    && DWORD2(v8) != -1073741608
    && DWORD2(v8) != -1073741802
    && DWORD2(v8) != -1073741807
    && (unsigned int)(DWORD2(v8) + 2147483643) > 1
    && DWORD2(v8) != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v8), 0x284326u);
    return DWORD2(v8);
  }
  return v4;
}
