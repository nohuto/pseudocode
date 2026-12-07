/*
 * XREFs of RaidAllocateSrb
 * Callers:
 *     NvmePnPPassToMiniPort
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidUnitAbortSrb
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     <none>
 */

_WORD *__fastcall RaidAllocateSrb(PVOID IoObject, int a2, char a3, char a4)
{
  _WORD *v4; // rdi
  PVOID Pool2; // rbx
  char *ErrorLogEntry; // rax
  _WORD *result; // rax
  unsigned int v10; // r14d
  int v11; // r15d
  _WORD *v12; // rax

  v4 = 0LL;
  if ( a3 != 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( Pool2 || !IoObject )
    {
      return Pool2;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IoObject, 0x48u);
    if ( !ErrorLogEntry )
    {
      goto LABEL_5;
    }
    *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
    *((_DWORD *)ErrorLogEntry + 11) = 0;
    *((_QWORD *)ErrorLogEntry + 7) = 88LL;
    goto LABEL_9;
  }
  if ( a2 == 43 )
  {
LABEL_13:
    v10 = 144;
    v11 = 0;
LABEL_14:
    v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'rSaR');
    Pool2 = v12;
    if ( v12 || !IoObject )
    {
      v4 = v12;
      if ( v12 )
      {
        *v12 = 8;
        *((_BYTE *)v12 + 2) = 40;
        *((_DWORD *)v12 + 2) = 1397899864;
        *((_DWORD *)v12 + 3) = 1;
        *((_DWORD *)v12 + 4) = v10;
        *((_DWORD *)v12 + 5) = a2;
        v12[18] = 2;
        *((_DWORD *)v12 + 13) = 128;
        *((_DWORD *)v12 + 14) = v11;
        v12[64] = 1;
        *((_DWORD *)v12 + 33) = 4;
        if ( v11 )
        {
          *((_DWORD *)v12 + 30) = 144;
        }
      }
      return v4;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IoObject, 0x48u);
    if ( !ErrorLogEntry )
    {
LABEL_5:
      _InterlockedIncrement(&RaidUnloggedErrors);
      return Pool2;
    }
    *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
    *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
    *((_DWORD *)ErrorLogEntry + 11) = 0;
    *((_QWORD *)ErrorLogEntry + 7) = v10;
LABEL_9:
    *(_DWORD *)ErrorLogEntry = 0x200000;
    *((_DWORD *)ErrorLogEntry + 6) = 0;
    *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
    *((_DWORD *)ErrorLogEntry + 4) = 10;
    *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
    *((_QWORD *)ErrorLogEntry + 6) = 64LL;
    *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
    *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
    IoWriteErrorLogEntry(ErrorLogEntry);
    return Pool2;
  }
  if ( a2 == 37 )
  {
LABEL_12:
    v10 = 168;
    v11 = 1;
    goto LABEL_14;
  }
  switch ( a2 )
  {
    case 0:
      if ( (a4 & 1) != 0 )
      {
        v10 = 184;
        v11 = 1;
        goto LABEL_14;
      }
      result = 0LL;
      break;
    case 2:
    case 9:
    case 16:
    case 19:
    case 32:
    case 38:
    case 39:
    case 42:
      goto LABEL_13;
    case 10:
      v10 = 256;
      v11 = 1;
      goto LABEL_14;
    case 23:
      goto LABEL_12;
    default:
      return v4;
  }
  return result;
}
