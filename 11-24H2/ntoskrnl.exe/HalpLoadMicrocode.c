/*
 * XREFs of HalpLoadMicrocode
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpGetMicrocodePatchRecord
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLoadMicrocodeSerialized
 *     HalpMcExportAndChargeNeededData
 *     HalpMcGetLoadConfiguration
 *     HalpMcGetRollbackRequest
 *     HalpMcParallelLoadSupported
 *     HalpMcPatchConfiguration
 *     HalpMcUpdateLock
 *     HalpMcUpdatePostUpdate
 *     HalpMcUpdateUnlock
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     PoDisableSleepStates
 *     PrExtControlOperations
 *     PrExtExportRecordData
 *     PrExtGetRecordDataLength
 *     PrExtLogLatencyTime
 */

__int64 __fastcall HalpLoadMicrocode(__int64 a1)
{
  char v1; // r12
  bool IsMicrosoftCompatibleHvLoaded; // si
  int MicrocodePatchRecord; // ebx
  char Supported; // di
  size_t Size; // [rsp+30h] [rbp-20h] BYREF
  void *Src; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+48h] [rbp-8h] BYREF
  PVOID P; // [rsp+88h] [rbp+38h] BYREF
  __int128 v12; // [rsp+90h] [rbp+40h] BYREF

  v9 = 0LL;
  v1 = 0;
  Src = 0LL;
  Size = 0LL;
  LODWORD(v12) = 0;
  *((_QWORD *)&v12 + 1) = 0LL;
  v10 = 0LL;
  LOBYTE(P) = 0;
  IsMicrosoftCompatibleHvLoaded = HalpIsMicrosoftCompatibleHvLoaded();
  MicrocodePatchRecord = HalpMcPatchConfiguration();
  if ( MicrocodePatchRecord < 0 )
  {
    goto LABEL_22;
  }
  HalpMcGetLoadConfiguration(&P);
  Supported = (char)P;
  if ( (_BYTE)P )
  {
    Supported = HalpMcParallelLoadSupported();
    LOBYTE(P) = Supported;
  }
  HalpMcGetRollbackRequest();
  MicrocodePatchRecord = PrExtControlOperations(8, *(_OWORD **)(a1 + 48), 8);
  if ( MicrocodePatchRecord < 0
    || (MicrocodePatchRecord = HalpGetMicrocodePatchRecord(a1, &Src, &Size), MicrocodePatchRecord < 0) )
  {
LABEL_22:
    if ( !IsMicrosoftCompatibleHvLoaded )
    {
      return (unsigned int)MicrocodePatchRecord;
    }
    goto LABEL_23;
  }
  if ( !IsMicrosoftCompatibleHvLoaded || !qword_140FC2190 )
  {
    MicrocodePatchRecord = HalpMcExportAndChargeNeededData(Src, (unsigned int)Size);
    if ( MicrocodePatchRecord < 0 )
    {
      goto LABEL_22;
    }
    MicrocodePatchRecord = HalpMcUpdateLock();
    if ( MicrocodePatchRecord < 0 )
    {
      goto LABEL_22;
    }
    v1 = 1;
    if ( Supported )
    {
      HalpMcLoadSyncBarrier = KeQueryActiveProcessorCountEx(0xFFFFu);
      HalpMcSyncBarrier = HalpMcLoadSyncBarrier;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)HalpMcLoadMicrocodeWorker, 0LL);
    }
    else
    {
      HalpLoadMicrocodeSerialized();
    }
    goto LABEL_20;
  }
  MicrocodePatchRecord = PrExtGetRecordDataLength((__int64)Src, Size, (_QWORD *)&v12 + 1);
  if ( MicrocodePatchRecord != -1073741762 )
  {
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((SIZE_T *)&v12 + 1), 'claH');
    if ( !P )
    {
      MicrocodePatchRecord = -1073741664;
      goto LABEL_23;
    }
    MicrocodePatchRecord = PrExtExportRecordData((int *)Src, Size, *((__int64 *)&v12 + 1), &P);
    if ( MicrocodePatchRecord >= 0 )
    {
      MicrocodePatchRecord = guard_dispatch_icall_no_overrides(P);
      if ( MicrocodePatchRecord >= 0 )
      {
        ExFreePoolWithTag(P, 'claH');
        LODWORD(v12) = 3;
        PrExtControlOperations(10, &v12, 4);
        if ( qword_140FC2198 )
        {
          guard_dispatch_icall_no_overrides(&v9);
          PrExtLogLatencyTime(v9);
        }
LABEL_20:
        HalpMcUpdatePostUpdate();
        MicrocodePatchRecord = PrExtControlOperations(9, *(_OWORD **)(a1 + 48), 8);
        if ( v1 )
        {
          HalpMcUpdateUnlock();
        }
        goto LABEL_22;
      }
    }
  }
LABEL_23:
  if ( !HalMcSleepDisabled )
  {
    MicrocodePatchRecord = PoDisableSleepStates(1, 14, &v10);
    if ( MicrocodePatchRecord >= 0 )
    {
      HalMcSleepDisabled = 1;
    }
  }
  return (unsigned int)MicrocodePatchRecord;
}
