/*
 * XREFs of RaBuildHwFirmwareGetInfoBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaBuildHwFirmwareGetInfoBufferForMiniport(_QWORD *IoObject, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  __int64 v9; // rbp
  char *Pool2; // rax
  _DWORD *v11; // rdi
  char *ErrorLogEntry; // rax
  int v13; // eax
  __int64 result; // rax

  v4 = IoObject[8];
  v6 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = IoObject[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x110uLL, 'rSaR');
  v11 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 28;
    *((_DWORD *)Pool2 + 4) = 1771392;
    *(_QWORD *)(Pool2 + 4) = 0x455241574D524946LL;
    if ( v4 )
    {
      v13 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v13 = *(_DWORD *)(v9 + 4124);
    }
    v11[3] = v13;
    v11[6] = 244;
    v11[7] = 1;
    v11[8] = 24;
    v11[9] = 1;
    v11[10] = v4 == 0;
    v11[11] = 56;
    v11[12] = 216;
    v11[14] = 2;
    v11[15] = 24;
  }
  else
  {
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IoObject, 0x48u);
    if ( ErrorLogEntry )
    {
      *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
      *((_DWORD *)ErrorLogEntry + 11) = 0;
      *(_DWORD *)ErrorLogEntry = 0x200000;
      *((_DWORD *)ErrorLogEntry + 6) = 0;
      *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
      *((_DWORD *)ErrorLogEntry + 4) = 10;
      *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
      *((_QWORD *)ErrorLogEntry + 6) = 64LL;
      *((_QWORD *)ErrorLogEntry + 7) = 272LL;
      *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
      *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    else
    {
      _InterlockedIncrement(&RaidUnloggedErrors);
    }
    v6 = -1073741670;
  }
  result = v6;
  *a3 = v11;
  *a4 = 272;
  return result;
}
