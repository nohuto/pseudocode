/*
 * XREFs of NtfsInitializeCorruptLog @ 0x140222F74
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCalcCorruptLogSize @ 0x140222E48 (NtfsCalcCorruptLogSize.c)
 *     NtfsFormatCorruptLog @ 0x140223330 (NtfsFormatCorruptLog.c)
 *     NtfsStartCorruptLog @ 0x140223984 (NtfsStartCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1402242B8 (NtfsCreateCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int CorruptLog; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // r10
  signed int started; // eax
  char v12; // al
  int v13; // ecx
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+41h] [rbp-57h]
  signed int v19; // [rsp+44h] [rbp-54h]
  int v20; // [rsp+48h] [rbp-50h]
  unsigned __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  char v23; // [rsp+B8h] [rbp+20h]

  v18 = 0;
  v17 = 0;
  v21 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136;
  CorruptLog = NtfsCreateCorruptLog(a1);
  v7 = CorruptLog;
  if ( CorruptLog < 0 )
    goto LABEL_58;
  v23 = CorruptLog == 0;
  if ( a3 )
    v8 = *(_QWORD *)(a2 + 176);
  else
    v8 = *(_QWORD *)(a2 + 184);
  v22 = v8;
  v20 = NtfsCalcCorruptLogSize(a2, a3);
  if ( v23 == v10 )
    goto LABEL_7;
  while ( 1 )
  {
    LOBYTE(v9) = a3;
    v19 = NtfsFormatCorruptLog(a1, a2, v9);
    if ( v19 < 0 )
      break;
LABEL_7:
    LOBYTE(v9) = a3;
    started = NtfsStartCorruptLog(a1, a2, v9);
    v7 = started;
    if ( *(int *)(v21 + 28) < 0 )
      *(_DWORD *)(v21 + 28) = 0;
    if ( started < 0 )
    {
      v7 = started;
      if ( NtfsStatusDebugFlags )
      {
        if ( (unsigned int)started < 0xFFFFFFED
          && started != -1073741802
          && started != -1073741807
          && (unsigned int)(started + 2147483643) > 1
          && started != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, started, 0x430A53u);
        }
      }
    }
    if ( v7 == -1073739766 )
    {
      if ( *(int *)(v21 + 28) < 3 )
        *(_DWORD *)(v21 + 28) = 3;
      v18 = 1;
    }
    else
    {
      v12 = v17;
      if ( v7 == -1073739759 )
        v12 = 1;
      v17 = v12;
    }
    if ( v23 )
    {
LABEL_15:
      if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && v7 == -1073739766 && *(int *)(v21 + 28) < 7 )
        *(_DWORD *)(v21 + 28) = 7;
      goto LABEL_16;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 )
    {
      if ( v7 < 0 || *(_DWORD *)(v22 + 32) == v20 || *(_DWORD *)(v21 + 32) && v20 )
      {
        if ( (unsigned int)(v7 + 1073739766) > 7 )
          goto LABEL_15;
        v13 = 137;
        if ( !_bittest(&v13, v7 + 1073739766) )
          goto LABEL_15;
      }
      v23 = 1;
      NtfsResizeCorruptLog(a1, v22, v20);
      if ( *(int *)(v21 + 28) < 1 )
        *(_DWORD *)(v21 + 28) = 1;
      if ( v20 )
        goto LABEL_17;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430AAAu);
      v7 = -1073739765;
      if ( *(int *)(v21 + 28) < 5 )
        *(_DWORD *)(v21 + 28) = 5;
      if ( *(_DWORD *)(v21 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080C, 0x430ABDu);
        v7 = -1073739764;
        if ( *(int *)(v21 + 28) < 6 )
          *(_DWORD *)(v21 + 28) = 6;
      }
    }
LABEL_16:
    v23 = 0;
LABEL_17:
    if ( !v23 )
      goto LABEL_58;
  }
  v7 = v19;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v19 < 0xFFFFFFED
    && v19 != -1073741802
    && v19 != -1073741807
    && (unsigned int)(v19 + 2147483643) > 1
    && v19 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x430A41u);
  }
LABEL_58:
  if ( v7 < 0 )
  {
    v15 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v16 = *(_QWORD *)(v15 + a2 + 184);
    if ( v16 )
    {
      NtfsDecrementCloseCounts(a1, v16, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v15 + a2 + 184), 1, 0);
      *(_QWORD *)(v15 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v21 + 28) < 2 )
      *(_DWORD *)(v21 + 28) = 2;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x430B22u);
    v7 = -1073739766;
    if ( v21 && *(int *)(v21 + 28) < 4 )
      *(_DWORD *)(v21 + 28) = 4;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 0x430B31u);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)v7;
}
