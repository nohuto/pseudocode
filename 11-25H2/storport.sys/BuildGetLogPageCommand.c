/*
 * XREFs of BuildGetLogPageCommand
 * Callers:
 *     BuildGetLogPageCommandForTelemetryLog
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerCheckOCPCompliance
 *     NvmeControllerGetChangedNamespaceListLog
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCloudSSDLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoLogPageData
 * Callees:
 *     SetPrpFromBuffer
 */

char __fastcall BuildGetLogPageCommand(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int16 a8,
        _QWORD *a9,
        __int64 a10)
{
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // edi
  int v18; // eax

  v10 = *(_QWORD *)(a1 + 592);
  v11 = a4;
  if ( (unsigned __int8)(a3 + 0x80) <= 1u
    || (unsigned __int8)a3 <= 9u && (v14 = 954, _bittest(&v14, a3))
    || (unsigned __int8)(a3 + 64) <= 9u && (v15 = 823, _bittest(&v15, a3 + 64)) )
  {
    a6 = -1;
  }
  *(_BYTE *)(a2 + 40) = a3;
  v16 = *(unsigned int *)(a2 + 40);
  LODWORD(v16) = v16 & 0xFFFF7FFF;
  *(_DWORD *)(a2 + 4) = a6;
  v17 = a4 >> 2;
  *(_BYTE *)a2 = 2;
  *(_DWORD *)(a2 + 40) = v16 ^ (v16 ^ (((a4 >> 2) - 1) << 16)) & 0xFFF0000;
  v18 = SetPrpFromBuffer(v16, a2, a5, a4, a9, a10);
  if ( v18 )
  {
    *(_WORD *)(a2 + 46) = a8;
    if ( (*(_BYTE *)(v10 + 261) & 4) != 0 )
    {
      *(_WORD *)(a2 + 42) = v17 - 1;
      *(_WORD *)(a2 + 44) = ((unsigned int)(v11 >> 2) - 1) >> 16;
      *(_DWORD *)(a2 + 52) = HIDWORD(a7);
      *(_DWORD *)(a2 + 48) = a7 & 0xFFFFFFFC;
    }
    LOBYTE(v18) = 1;
  }
  return v18;
}
