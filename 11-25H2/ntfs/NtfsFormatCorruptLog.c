/*
 * XREFs of NtfsFormatCorruptLog @ 0x140223330
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x140222F74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsSetCorruptLogVdl @ 0x1400BC7EC (NtfsSetCorruptLogVdl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x14022361C (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x14022392C (NtfsCorruptLogHeaderOffset.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(int a1, __int64 a2, char a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rsi
  _DWORD *v7; // r13
  _DWORD *v8; // rdi
  int v9; // ebx
  ULONG Length; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int v15; // edi
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  signed __int64 v22; // [rsp+48h] [rbp-38h]
  int v23[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 176);
  else
    v6 = *(_QWORD *)(a2 + 184);
  v7 = &NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = &NtfsCorruptLogInfo;
  IoStatus = 0LL;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7136);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  Length = v7[2];
  v24 = 0LL;
  *(_QWORD *)v23 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (int)v23, 0, Length);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || v11 == -1073741807
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      return v13;
    }
    v18 = 4392384;
    goto LABEL_30;
  }
  *(_QWORD *)v23 = &v25;
  *(_QWORD *)&v24 = &NtfsCorruptLogFileHeaderTmplCrc32;
  v15 = 0;
  *((_QWORD *)&v24 + 1) = &NtfsCorruptLogFileHeaderTmpl;
  v16 = (unsigned int)(v7[2] * (v7[3] >> 1));
  v25 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v25) = a3 != 0 ? 1682466390 : 1682469443;
  v22 = *(_QWORD *)(v6 + 32) - v16;
  while ( 2 )
  {
    if ( v5 > 2 )
    {
      if ( !NtfsStatusDebugFlags || !v13 || v13 == 294 || v13 - 298 <= 1 || v13 >= 0xFFFFFFED || v13 == 259 )
        return v13;
      v18 = 4392511;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v18);
      return v13;
    }
    while ( v15 < v7[3] )
    {
      LOBYTE(v12) = a3;
      v17 = NtfsCorruptLogHeaderOffset(a2, v12, v15);
      v13 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (int)v23, v17, v7[2]);
      if ( (v13 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v13 < 0xFFFFFFED
          && v13 != -1073741802
          && v13 != -1073741807
          && v13 + 2147483643 > 1
          && v13 != -1073741608 )
        {
          v18 = 4392460;
          goto LABEL_30;
        }
        return v13;
      }
      v15 += 2;
    }
    IoStatus.Status = 0;
    IoStatus.Information = 0LL;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 288) + 16LL), 0LL, 0, &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && IoStatus.Status != -1073741807
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x430621u);
        return (unsigned __int32)IoStatus.Status;
      }
      return Status;
    }
    v13 = NtfsSetCorruptLogVdl(a1, v6, v22);
    if ( (v13 & 0x80000000) == 0 )
    {
      ++v5;
      v22 = *(_QWORD *)(v6 + 32);
      v15 = 1;
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags
    && v13 < 0xFFFFFFED
    && v13 != -1073741802
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != -1073741608 )
  {
    v18 = 4392494;
    goto LABEL_30;
  }
  return v13;
}
