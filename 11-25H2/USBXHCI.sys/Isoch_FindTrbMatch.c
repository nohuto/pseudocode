/*
 * XREFs of Isoch_FindTrbMatch
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 * Callees:
 *     Isoch_CalculateBytesTransferred
 *     Isoch_DoesStageContainDequeuePointer
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDqq
 */

char __fastcall Isoch_FindTrbMatch(__int64 a1, signed __int64 *a2, __int64 *a3, _DWORD *a4, _DWORD *a5)
{
  signed __int64 v5; // r12
  char v7; // bl
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 *v12; // rsi
  unsigned __int8 *NextStage; // rax
  __int64 v14; // r8
  char result; // al

  v5 = *a2;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL) + 16LL * *(unsigned int *)(a1 + 192);
  if ( *a2 )
  {
    if ( v5 == v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x24u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      v9 = *(_DWORD *)(a1 + 384);
    }
    else
    {
      v12 = *(__int64 **)(a1 + 392);
LABEL_4:
      if ( (__int64 *)(a1 + 392) == v12 )
      {
        v8 = 0;
        goto LABEL_13;
      }
      *((_BYTE *)v12 + 133) = *((_BYTE *)v12 + 132);
      *((_BYTE *)v12 + 134) = *((_BYTE *)v12 + 130);
      while ( 1 )
      {
        NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v12 + 128);
        v10 = (__int64)NextStage;
        if ( !NextStage )
        {
          v12 = (__int64 *)*v12;
          goto LABEL_4;
        }
        if ( Isoch_DoesStageContainDequeuePointer((__int64)NextStage, v5) )
        {
          break;
        }
        ++v9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DDqq(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          v14,
          0x25u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          v12[3],
          v10);
      }
      v8 = Isoch_CalculateBytesTransferred((_QWORD *)a1, v10, (__int64)a2);
    }
    v7 = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      2u,
      0xEu,
      0x23u,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
LABEL_13:
  *a3 = v10 & -(__int64)(v7 != 0);
  *a4 = v7 != 0 ? v9 : 0;
  result = v7;
  *a5 = v7 != 0 ? v8 : 0;
  return result;
}
