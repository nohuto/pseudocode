/*
 * XREFs of Bulk_ValidateStagePointer
 * Callers:
 *     Bulk_ProcessTransferEventWithED1
 * Callees:
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_ddd
 */

char __fastcall Bulk_ValidateStagePointer(__int64 a1, unsigned __int8 *a2)
{
  KIRQL v4; // al
  __int64 *v5; // r11
  __int64 *i; // r10
  char v7; // cl
  unsigned __int8 *v8; // rbp
  int v9; // eax
  __int64 v10; // r8
  unsigned __int8 *NextStage; // r8

  if ( a2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v5 = (__int64 *)(a1 + 376);
    *(_BYTE *)(a1 + 104) = v4;
    for ( i = *(__int64 **)(a1 + 376); v5 != i; i = (__int64 *)*i )
    {
      v7 = *((_BYTE *)i + 130);
      v8 = (unsigned __int8 *)(i + 16);
      v9 = *((unsigned __int8 *)i + 132);
      *((_BYTE *)i + 133) = v9;
      *((_BYTE *)i + 134) = v7;
      if ( v7 )
      {
        v10 = v9 * (unsigned int)*v8;
        *((_BYTE *)i + 134) = v7 - 1;
        NextStage = &v8[v10 + 16];
        *((_BYTE *)i + 133) = (v9 + 1) % (unsigned int)*((unsigned __int8 *)i + 129);
      }
      else
      {
        NextStage = 0LL;
      }
      while ( NextStage )
      {
        if ( NextStage == a2 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
          return 1;
        }
        NextStage = StageQueue_ForwardScanGetNextStage(v8);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    return 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x2Bu,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        *(_DWORD *)(a1 + 64));
    }
    return 0;
  }
}
