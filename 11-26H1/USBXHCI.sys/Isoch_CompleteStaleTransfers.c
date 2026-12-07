/*
 * XREFs of Isoch_CompleteStaleTransfers
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Stage_Release
 *     Isoch_Transfer_CompleteCancelable
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_DDqD
 */

__int64 **__fastcall Isoch_CompleteStaleTransfers(__int64 a1, __int64 ***a2)
{
  __int64 ****v4; // rsi
  __int64 ***v5; // r14
  __int64 *v6; // rsi
  __int64 **result; // rax
  __int64 *v8; // rax
  int v9; // r14d
  unsigned __int8 *i; // rbp
  __int64 **v11; // r15
  __int64 v12; // rcx
  __int64 **v13; // rax
  __int64 ****v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+30h] [rbp-78h]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 *v19; // [rsp+50h] [rbp-58h] BYREF
  __int64 **v20; // [rsp+58h] [rbp-50h]

  v20 = &v19;
  v19 = (__int64 *)&v19;
  v4 = (__int64 ****)(a1 + 392);
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v5 = *v4;
  if ( *v4 != (__int64 ***)v4 )
  {
    while ( 1 )
    {
      if ( v5 == a2 )
      {
        goto LABEL_2;
      }
      v11 = *v5;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = *(_QWORD *)(a1 + 56);
        LODWORD(v18) = *((_DWORD *)v5[6] + 32);
        LODWORD(v17) = *(_DWORD *)(v12 + 160);
        LODWORD(v16) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDqD(
          *(PVOID *)(v12 + 88),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x17u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v16,
          v17,
          v5[3],
          v18);
      }
      v13 = *v5;
      if ( (*v5)[1] != (__int64 *)v5 )
      {
        break;
      }
      v14 = (__int64 ****)v5[1];
      if ( *v14 != v5 )
      {
        break;
      }
      *v14 = (__int64 ***)v13;
      v13[1] = (__int64 *)v14;
      v15 = v20;
      if ( *v20 != (__int64 *)&v19 )
      {
        break;
      }
      v5[1] = v20;
      *v5 = &v19;
      *v15 = v5;
      v20 = (__int64 **)v5;
      v5 = (__int64 ***)v11;
      if ( v11 == (__int64 **)v4 )
      {
        goto LABEL_2;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
LABEL_2:
  while ( 1 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    v6 = v19;
    result = &v19;
    if ( v19 == (__int64 *)&v19 )
    {
      return result;
    }
    if ( (__int64 **)v19[1] != &v19 )
    {
      goto LABEL_16;
    }
    v8 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
    {
      goto LABEL_16;
    }
    v19 = (__int64 *)*v19;
    v8[1] = (__int64)&v19;
    v9 = 0;
    v6[1] = (__int64)v6;
    *v6 = (__int64)v6;
    *((_BYTE *)v6 + 133) = *((_BYTE *)v6 + 132);
    *((_BYTE *)v6 + 134) = *((_BYTE *)v6 + 130);
    for ( i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v6 + 128);
          i;
          i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v6 + 128) )
    {
      Isoch_Stage_FreeScatterGatherList(a1, (__int64)i);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      Isoch_Stage_Release(a1, (__int64)i);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      ++v9;
    }
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    Isoch_Transfer_CompleteCancelable(a1, v6, -1, -1, 1, 0);
    *(_DWORD *)(a1 + 384) -= v9;
  }
}
