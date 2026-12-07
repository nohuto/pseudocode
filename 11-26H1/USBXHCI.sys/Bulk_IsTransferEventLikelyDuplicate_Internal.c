/*
 * XREFs of Bulk_IsTransferEventLikelyDuplicate_Internal
 * Callers:
 *     Bulk_EP_IsTransferEventLikelyDuplicate
 *     Bulk_ValidateED0TrbPointerOnMismatch
 * Callees:
 *     StageQueue_ForwardScanGetNextStage
 *     TR_DoesSegmentContainDequeuePointer
 */

char __fastcall Bulk_IsTransferEventLikelyDuplicate_Internal(_QWORD *a1, signed __int64 a2, _BYTE *a3)
{
  signed __int64 v4; // r11
  __int64 v6; // rcx
  char v7; // bl
  unsigned __int8 *i; // r10
  unsigned __int8 *NextStage; // rax
  unsigned __int8 **v10; // r10
  __int64 v11; // rcx

  *a3 = 0;
  v4 = a2;
  if ( (_QWORD *)a1[26] != a1 + 26 && TR_DoesSegmentContainDequeuePointer(a1[27], 0, 0xFFFFFFFF, a2) )
  {
    goto LABEL_9;
  }
  v7 = 0;
  for ( i = (unsigned __int8 *)a1[47]; ; i = *v10 )
  {
    if ( a1 + 47 == (_QWORD *)i )
    {
      v11 = a1[22];
      goto LABEL_8;
    }
    i[133] = i[132];
    i[134] = i[130];
    NextStage = StageQueue_ForwardScanGetNextStage(i + 128);
    if ( NextStage )
    {
      break;
    }
  }
  v11 = *((_QWORD *)NextStage + 12);
LABEL_8:
  if ( TR_DoesSegmentContainDequeuePointer(v11, 0, 0xFFFFFFFF, v4) )
  {
LABEL_9:
    v7 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 16)
                    + 16LL * (unsigned int)((unsigned __int64)(v4 - *(_QWORD *)(v6 + 24)) >> 4)
                    + 12) & 0xFC00) == 0x2000 )
    {
      *a3 = 1;
    }
  }
  return v7;
}
