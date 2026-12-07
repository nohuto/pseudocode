/*
 * XREFs of Isoch_FindTrbMatch
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 * Callees:
 *     Isoch_CalculateBytesTransferred
 *     Isoch_DoesStageContainDequeuePointer
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDqq
 */

char __fastcall Isoch_FindTrbMatch(__int64 a1, signed __int64 *a2, __int64 *a3, _DWORD *a4, _DWORD *a5)
{
  signed __int64 v5; // r14
  __int64 v6; // r10
  _DWORD *v7; // r12
  char v10; // r15
  __int64 *v11; // r12
  int v12; // ebp
  __int64 *v13; // rsi
  unsigned __int8 *NextStage; // rax
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // esi
  char result; // al

  v5 = *a2;
  v6 = 0LL;
  v7 = a4;
  if ( !*a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        0xEu,
        0x23u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      v6 = 0LL;
    }
    goto LABEL_16;
  }
  v10 = 1;
  if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL) + 16LL * *(unsigned int *)(a1 + 192) )
  {
    v17 = 0;
    v15 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x24u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
    v12 = *(_DWORD *)(a1 + 384);
    goto LABEL_12;
  }
  v11 = (__int64 *)(a1 + 392);
  v12 = 0;
  v13 = *(__int64 **)(a1 + 392);
LABEL_4:
  if ( v11 == v13 )
  {
    v7 = a4;
LABEL_16:
    v10 = v6;
    v17 = v6;
    v12 = v6;
    v15 = v6;
    goto LABEL_12;
  }
  *((_BYTE *)v13 + 133) = *((_BYTE *)v13 + 132);
  *((_BYTE *)v13 + 134) = *((_BYTE *)v13 + 130);
  while ( 1 )
  {
    NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v13 + 128);
    v15 = (__int64)NextStage;
    if ( !NextStage )
    {
      v13 = (__int64 *)*v13;
      goto LABEL_4;
    }
    if ( Isoch_DoesStageContainDequeuePointer((__int64)NextStage, v5) )
    {
      break;
    }
    ++v12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDqq(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      5u,
      v16,
      0x25u,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      v13[3],
      v15);
  }
  v7 = a4;
  v17 = Isoch_CalculateBytesTransferred((_QWORD *)a1, v15, (__int64)a2);
LABEL_12:
  *a3 = v15;
  result = v10;
  *v7 = v12;
  *a5 = v17;
  return result;
}
