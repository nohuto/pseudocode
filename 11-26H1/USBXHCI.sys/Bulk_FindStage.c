/*
 * XREFs of Bulk_FindStage
 * Callers:
 *     Bulk_ProcessStreamOnEndpointStopOrHalt
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 * Callees:
 *     Bulk_DoesStageContainDequeuePointer
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_DDDqq
 *     WPP_RECORDER_SF_ddL
 */

char __fastcall Bulk_FindStage(__int64 a1, signed __int64 a2, __int64 *a3, _DWORD *a4)
{
  char v6; // bp
  signed __int32 v7; // r14d
  unsigned __int8 *v8; // r15
  bool v9; // zf
  signed __int32 v10; // eax
  __int64 *v11; // r12
  __int64 *v12; // rsi
  __int64 v13; // r8
  unsigned __int8 *NextStage; // rax
  int MessageGuid; // [rsp+20h] [rbp-68h]

  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x30u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        *(_DWORD *)(a1 + 64));
    }
    goto LABEL_22;
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL) + 16LL * *(unsigned int *)(a1 + 192) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x31u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        *(_DWORD *)(a1 + 64));
    }
    _m_prefetchw((const void *)(a1 + 356));
    v7 = *(_DWORD *)(a1 + 356);
    do
    {
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 356), v7, v7);
      v9 = v7 == v10;
      v7 = v10;
    }
    while ( !v9 );
LABEL_21:
    v6 = 1;
    goto LABEL_22;
  }
  v11 = (__int64 *)(a1 + 376);
  v12 = *(__int64 **)(a1 + 376);
LABEL_16:
  if ( v11 != v12 )
  {
    *((_BYTE *)v12 + 133) = *((_BYTE *)v12 + 132);
    *((_BYTE *)v12 + 134) = *((_BYTE *)v12 + 130);
    while ( 1 )
    {
      NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v12 + 128);
      v8 = NextStage;
      if ( !NextStage )
      {
        v12 = (__int64 *)*v12;
        goto LABEL_16;
      }
      if ( Bulk_DoesStageContainDequeuePointer((__int64)NextStage, a2) )
      {
        break;
      }
      ++v7;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDqq(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        v13,
        0x32u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
    }
    goto LABEL_21;
  }
LABEL_22:
  *a3 = (unsigned __int64)v8 & -(__int64)(v6 != 0);
  *a4 = v6 != 0 ? v7 : 0;
  return v6;
}
