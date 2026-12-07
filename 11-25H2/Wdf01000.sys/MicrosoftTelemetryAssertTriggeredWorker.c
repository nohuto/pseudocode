/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 ReturnAddress,
        unsigned int OriginatingBinary,
        const char *BucketArg1,
        unsigned int BucketArg2,
        unsigned int ReturnAddress_0)
{
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v9; // r14
  _LIST_ENTRY *v10; // rdi
  _LIST_ENTRY *Pool2; // rax
  ULONG TimeIncrement; // eax
  _LIST_ENTRY *v13; // rax
  _LIST_ENTRY *v14; // rcx
  signed __int64 v15; // rcx
  _LIST_ENTRY *v16; // r10
  int ImageTuple; // r12d
  unsigned __int64 v18; // rdx
  unsigned int v19; // ebx
  int Flink_high; // eax
  int Blink; // edi
  unsigned int v22; // r10d
  __int64 v23; // r14
  const char *v24; // r9
  const char *v25; // rdx
  KIRQL CurrentIrql; // al
  unsigned int v27; // r8d
  unsigned int v28; // edi
  const char *v29; // rdx
  const _GUID *v30; // r8
  KIRQL v31; // al
  _LIST_ENTRY *v32; // rcx
  __int64 v33; // [rsp+40h] [rbp-C0h]
  unsigned int SizeOfImage; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int _tlgTemp0; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int _tlgTemp1; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int _tlgTemp2; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int _tlgTemp3; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 _tlgTemp5; // [rsp+68h] [rbp-98h] OVERLAPPED BYREF
  unsigned int _tlgTemp7; // [rsp+70h] [rbp-90h] BYREF
  unsigned int _tlgTemp9; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int _tlgTemp10; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+7Ch] [rbp-84h]
  _EVENT_DATA_DESCRIPTOR _tlgData[13]; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+160h] [rbp+60h] BYREF

  v36 = BucketArg2;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  Flink = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == g_MicrosoftTelemetryAssertsTriggeredList.Flink )
  {
LABEL_5:
    Pool2 = (_LIST_ENTRY *)ExAllocatePool2(0x42uLL, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
$Done_44:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    Pool2->Flink = (_LIST_ENTRY *)ReturnAddress;
    TimeIncrement = KeQueryTimeIncrement();
    LODWORD(v10[1].Flink) = 0;
    HIDWORD(v10[1].Flink) = 0;
    LODWORD(v10[1].Blink) = 0;
    v10->Blink = (_LIST_ENTRY *)(((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                              * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                               + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad
                                                                                 * TimeIncrement)
                                                                       * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                               - 60001);
    v13 = v10 + 2;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
    if ( g_MicrosoftTelemetryAssertsTriggeredList.Flink->Blink != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    v13->Flink = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
    v10[2].Blink = &g_MicrosoftTelemetryAssertsTriggeredList;
    v14->Blink = v13;
    g_MicrosoftTelemetryAssertsTriggeredList.Flink = v10 + 2;
  }
  else
  {
    while ( 1 )
    {
      v10 = Flink - 2;
      if ( Flink[-2].Flink == (_LIST_ENTRY *)ReturnAddress )
      {
        break;
      }
      Flink = Flink->Flink;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == Flink )
      {
        goto LABEL_5;
      }
    }
  }
  ++LODWORD(v10[1].Flink);
  ++HIDWORD(v10[1].Flink);
  _tlgTemp0 = 0;
  SizeOfImage = 0;
  v15 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( v15 / 10000 - (unsigned __int64)v10->Blink <= 0xEA60 )
  {
    goto $Done_44;
  }
  ImageTuple = GetImageTuple((_IMAGE_DOS_HEADER *)v15, &_tlgTemp0, &SizeOfImage);
  if ( ImageTuple
    && ReturnAddress >= 0x140000000LL
    && (v18 = 0x140000000LL + SizeOfImage, v18 > 0x140000000LL)
    && ReturnAddress <= v18 )
  {
    v19 = ReturnAddress - 0x40000000;
  }
  else
  {
    v19 = 0;
  }
  LODWORD(v44) = v10[1].Flink;
  Flink_high = HIDWORD(v10[1].Flink);
  v10->Blink = v16;
  Blink = (int)v10[1].Blink;
  HIDWORD(v44) = Flink_high;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v22 = 0;
  v23 = _tlgTemp0;
  if ( !BucketArg1 )
  {
    BucketArg1 = (const char *)g_ModuleName;
  }
  if ( Tlgmtakm_hTelemetryAssertProv.LevelPlus1 > 5 && tlgKeywordOn(&Tlgmtakm_hTelemetryAssertProv, 0x400000000000uLL) )
  {
    _tlgTemp0 = 10;
    _tlgData[2].Ptr = (unsigned __int64)&_tlgTemp0;
    v25 = "<unknown>";
    *(_QWORD *)&_tlgData[2].Size = 4LL;
    _tlgData[3].Ptr = (unsigned __int64)&_tlgTemp1;
    _tlgTemp1 = v19;
    *(_QWORD *)&_tlgData[3].Size = 4LL;
    _tlgData[4].Ptr = (unsigned __int64)&_tlgTemp2;
    *(_QWORD *)&_tlgData[4].Size = 4LL;
    _tlgTemp2 = ImageTuple != 0 ? v23 : 0;
    *(_QWORD *)&_tlgData[5].Size = 4LL;
    _tlgData[5].Ptr = (unsigned __int64)&_tlgTemp3;
    _tlgTemp3 = ImageTuple != 0 ? SizeOfImage : 0;
    if ( v24 )
    {
      v25 = v24;
    }
    tlgCreate1Sz_char(&_tlgData[6], v25);
    _tlgData[7].Ptr = (unsigned __int64)&_tlgTemp5;
    _tlgData[8].Ptr = (unsigned __int64)&_tlgTemp5 + 4;
    _tlgTemp5 = v44;
    *(_QWORD *)&_tlgData[7].Size = 4LL;
    *(_QWORD *)&_tlgData[8].Size = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    _tlgData[9].Reserved = 0;
    _tlgTemp7 = CurrentIrql;
    _tlgData[9].Size = 4;
    _tlgData[9].Ptr = (unsigned __int64)&_tlgTemp7;
    tlgCreate1Sz_char(&_tlgData[10], BucketArg1);
    _tlgData[11].Reserved = 0;
    _tlgData[12].Reserved = 0;
    _tlgData[11].Ptr = (unsigned __int64)&_tlgTemp9;
    _tlgTemp10 = ReturnAddress_0;
    _tlgTemp9 = v36;
    _tlgData[12].Ptr = (unsigned __int64)&_tlgTemp10;
    _tlgData[11].Size = v27;
    _tlgData[12].Size = v27;
    tlgCreate1Sz_char(&pDesc, "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer(
      &Tlgmtakm_hTelemetryAssertProv,
      (char *)&tlgEvent_3._tlgChannel,
      0LL,
      0LL,
      0xEu,
      _tlgData);
    v22 = 0;
  }
  if ( Tlgmtakm_hTelemetryAssertDiagTrack_KMProv.LevelPlus1 > v22 && !Blink && !KeGetCurrentIrql() )
  {
    LODWORD(v33) = 0;
    v28 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v19,
            (__int64)g_ModuleName,
            v23,
            SizeOfImage,
            0LL,
            0LL,
            v33);
    if ( Tlgmtakm_hTelemetryAssertProv.LevelPlus1 > 5 && tlgKeywordOn(&Tlgmtakm_hTelemetryAssertProv, 0x400000000000uLL) )
    {
      _tlgTemp10 = 10;
      _tlgData[2].Ptr = (unsigned __int64)&_tlgTemp10;
      v29 = "<unknown>";
      *(_QWORD *)&_tlgData[2].Size = 4LL;
      _tlgData[3].Ptr = (unsigned __int64)&_tlgTemp9;
      _tlgTemp9 = v19;
      *(_QWORD *)&_tlgData[3].Size = 4LL;
      _tlgData[4].Ptr = (unsigned __int64)&_tlgTemp7;
      *(_QWORD *)&_tlgData[4].Size = 4LL;
      _tlgTemp7 = ImageTuple != 0 ? v23 : 0;
      *(_QWORD *)&_tlgData[5].Size = 4LL;
      HIDWORD(_tlgTemp5) = ImageTuple != 0 ? SizeOfImage : 0;
      _tlgData[5].Ptr = (unsigned __int64)&_tlgTemp5 + 4;
      if ( g_ModuleName )
      {
        v29 = (const char *)g_ModuleName;
      }
      tlgCreate1Sz_char(&_tlgData[6], v29);
      LODWORD(_tlgTemp5) = v44;
      *(_QWORD *)&_tlgData[7].Size = 4LL;
      _tlgData[7].Ptr = (unsigned __int64)&_tlgTemp5;
      _tlgTemp3 = HIDWORD(v44);
      _tlgData[8].Ptr = (unsigned __int64)&_tlgTemp3;
      _tlgData[9].Ptr = (unsigned __int64)&_tlgTemp2;
      *(_QWORD *)&_tlgData[8].Size = 4LL;
      _tlgTemp2 = v28;
      *(_QWORD *)&_tlgData[9].Size = 4LL;
      tlgCreate1Sz_char(&_tlgData[10], BucketArg1);
      _tlgTemp1 = v36;
      *(_QWORD *)&_tlgData[11].Size = 4LL;
      _tlgData[11].Ptr = (unsigned __int64)&_tlgTemp1;
      v36 = ReturnAddress_0;
      _tlgData[12].Ptr = (unsigned __int64)&v36;
      *(_QWORD *)&_tlgData[12].Size = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        &Tlgmtakm_hTelemetryAssertProv,
        (char *)&tlgEvent_4._tlgChannel,
        v30,
        0LL,
        0xDu,
        _tlgData);
    }
    if ( !v28 )
    {
      v31 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v32 = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
      v9 = v31;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != g_MicrosoftTelemetryAssertsTriggeredList.Flink )
      {
        while ( v32[-2].Flink != (_LIST_ENTRY *)ReturnAddress )
        {
          v32 = v32->Flink;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v32 )
          {
            goto $Done_44;
          }
        }
        ++LODWORD(v32[-1].Blink);
      }
      goto $Done_44;
    }
  }
}
