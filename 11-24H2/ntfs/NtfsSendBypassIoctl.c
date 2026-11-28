/*
 * XREFs of NtfsSendBypassIoctl @ 0x1400C5734
 * Callers:
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1400C55E8 (NtfsBypassIoVolumeStackResume.c)
 *     NtfsBypassIoDisableCore @ 0x14029B204 (NtfsBypassIoDisableCore.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibSetBypassFailure @ 0x1400BCBD0 (FsLibSetBypassFailure.c)
 *     NtfsDeviceIoControl2 @ 0x14025210C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsSendBypassIoctl(__int64 a1, int a2, _DWORD *a3, unsigned int a4, _WORD *a5, __int64 a6)
{
  __int64 v6; // rsi
  int v9; // ebp
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  LARGE_INTEGER *v16; // [rsp+30h] [rbp-18h]

  v6 = *(_QWORD *)(a1 + 96);
  v9 = a1;
  memset(a3, 0, a4);
  *a3 = 24;
  a3[1] = 24;
  a3[2] = a2;
  LODWORD(v16) = a4;
  v11 = NtfsDeviceIoControl2(v9, *(_QWORD *)(v6 + 224), v6, 2951360, (__int64)a3, 24, v16, 1);
  v12 = v11;
  if ( a5 )
  {
    if ( v11 >= 0 )
    {
      if ( *(int *)a6 < 0 )
      {
        v13 = *(_WORD *)(a6 + 4);
        if ( v13 >= 0x20u )
          v13 = 32;
        a5[2] = v13;
        memmove(a5 + 3, (const void *)(a6 + 6), 2LL * v13);
        v14 = *(_WORD *)(a6 + 70);
        if ( v14 >= 0x80u )
          v14 = 128;
        a5[35] = v14;
        memmove(a5 + 36, (const void *)(a6 + 72), 2LL * v14);
      }
    }
    else
    {
      FsLibSetBypassFailure((__int64)a5, v11, (__int64)&NtfsDriverName, (__int64)L"fh");
    }
  }
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x4808A1u);
  }
  return v12;
}
