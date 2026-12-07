/*
 * XREFs of NtfsFormatCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCorruptLogHeaderOffset
 *     NtfsSetCorruptLogVdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteCorruptLogHeaderUnit
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rsi
  _DWORD *v7; // r13
  _DWORD *v8; // rdi
  int v9; // ebx
  ULONG Length; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  signed __int64 v21; // [rsp+48h] [rbp-38h]
  int v22[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 176);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
  }
  v7 = &NtfsVerifyLogInfo;
  if ( !a3 )
  {
    v7 = &NtfsCorruptLogInfo;
  }
  IoStatus = 0LL;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7136);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  Length = v7[2];
  v23 = 0LL;
  *(_QWORD *)v22 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (__int128 **)v22, 0LL, Length);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || v11 == -1073741807
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      return v12;
    }
    v17 = 4392384;
    goto LABEL_30;
  }
  *(_QWORD *)v22 = &v24;
  *(_QWORD *)&v23 = &NtfsCorruptLogFileHeaderTmplCrc32;
  v14 = 0;
  *((_QWORD *)&v23 + 1) = &NtfsCorruptLogFileHeaderTmpl;
  v15 = (unsigned int)(v7[2] * (v7[3] >> 1));
  v24 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v24) = a3 != 0 ? 1682466390 : 1682469443;
  v21 = *(_QWORD *)(v6 + 32) - v15;
  while ( 2 )
  {
    if ( v5 > 2 )
    {
      if ( !NtfsStatusDebugFlags || !v12 || v12 == 294 || v12 - 298 <= 1 || v12 >= 0xFFFFFFED || v12 == 259 )
      {
        return v12;
      }
      v17 = 4392511;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v17);
      return v12;
    }
    while ( v14 < v7[3] )
    {
      v16 = NtfsCorruptLogHeaderOffset(a2, a3, v14);
      v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (__int128 **)v22, v16, v7[2]);
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v12 < 0xFFFFFFED
          && v12 != -1073741802
          && v12 != -1073741807
          && v12 + 2147483643 > 1
          && v12 != -1073741608 )
        {
          v17 = 4392460;
          goto LABEL_30;
        }
        return v12;
      }
      v14 += 2;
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
        && IoStatus.Status != STATUS_CANT_WAIT
        && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
        && IoStatus.Status != STATUS_END_OF_FILE
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x430621u);
        return (unsigned __int32)IoStatus.Status;
      }
      return Status;
    }
    v12 = NtfsSetCorruptLogVdl(a1, v6, v21);
    if ( (v12 & 0x80000000) == 0 )
    {
      ++v5;
      v21 = *(_QWORD *)(v6 + 32);
      v14 = 1;
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags
    && v12 < 0xFFFFFFED
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != -1073741608 )
  {
    v17 = 4392494;
    goto LABEL_30;
  }
  return v12;
}
