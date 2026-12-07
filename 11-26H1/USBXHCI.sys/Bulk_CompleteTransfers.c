/*
 * XREFs of Bulk_CompleteTransfers
 * Callers:
 *     Bulk_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_Stage_FreeScatterGatherList
 *     Bulk_Stage_Release
 *     Bulk_Transfer_Complete
 *     StageQueue_ForwardScanGetNextStage
 *     TR_ReleaseDoubleBuffer
 *     WPP_RECORDER_SF_DDDqd
 */

_QWORD **__fastcall Bulk_CompleteTransfers(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v3; // r12
  __int64 v5; // r13
  _QWORD *v6; // rbx
  __int64 v7; // rax
  unsigned __int8 *NextStage; // r14
  __int64 *v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  _QWORD *v12; // rax
  __int64 **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 *v17; // rax
  _QWORD **result; // rax
  _QWORD **v19; // rbx
  _QWORD *v20; // rax
  int v21; // eax
  _QWORD *v22; // rdx
  _MDL *v23; // rcx
  _QWORD *v24; // r8
  int v25; // [rsp+20h] [rbp-49h]
  _QWORD *v26; // [rsp+50h] [rbp-19h] BYREF
  _QWORD **v27; // [rsp+58h] [rbp-11h]
  __int64 v28; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v29; // [rsp+68h] [rbp-1h]
  __int64 *v30; // [rsp+70h] [rbp+7h] BYREF
  __int64 **v31; // [rsp+78h] [rbp+Fh]

  v29 = &v28;
  v3 = (KSPIN_LOCK *)(a1 + 96);
  v28 = (__int64)&v28;
  v31 = &v30;
  v30 = (__int64 *)&v30;
  v27 = &v26;
  v26 = &v26;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v5 = a1 + 392;
  while ( 1 )
  {
    v6 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
    {
      break;
    }
    if ( (_QWORD *)v6[1] != a2 )
    {
      goto LABEL_52;
    }
    v7 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
    {
      goto LABEL_52;
    }
    *a2 = v7;
    *(_QWORD *)(v7 + 8) = a2;
    *((_BYTE *)v6 + 133) = *((_BYTE *)v6 + 132);
    *((_BYTE *)v6 + 134) = *((_BYTE *)v6 + 130);
    v6[1] = v6;
    *v6 = v6;
    while ( 1 )
    {
      NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v6 + 128);
      if ( !NextStage )
      {
        break;
      }
      KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
      Bulk_Stage_FreeScatterGatherList(a1, (__int64)NextStage);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
      Bulk_Stage_Release(a1, (__int64)NextStage);
      ++*((_DWORD *)v6 + 29);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 356));
    }
    if ( *((_DWORD *)v6 + 16) == 3 )
    {
      v9 = v29;
      if ( (__int64 *)*v29 != &v28 )
      {
        goto LABEL_52;
      }
      v6[1] = v29;
      *v6 = &v28;
      *v9 = (__int64)v6;
      v29 = v6;
    }
    else if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2048))(WdfDriverGlobals, v6[3]) >= 0 )
    {
      v11 = *((_DWORD *)v6 + 17);
      *((_DWORD *)v6 + 16) = 0;
      if ( v11 == 1 || v11 == 28 )
      {
        v13 = v31;
        if ( *v31 != (__int64 *)&v30 )
        {
          goto LABEL_52;
        }
        v6[1] = v31;
        *v6 = &v30;
        *v13 = v6;
        v31 = (__int64 **)v6;
      }
      else
      {
        v12 = v27;
        if ( *v27 != &v26 )
        {
          goto LABEL_52;
        }
        v6[1] = v27;
        *v6 = &v26;
        *v12 = v6;
        v27 = (_QWORD **)v6;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0xEu,
          v25,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
      }
      *((_DWORD *)v6 + 16) = 2;
      v10 = *(_QWORD **)(a1 + 400);
      if ( *v10 != v5 )
      {
LABEL_52:
        __fastfail(3u);
      }
      *v6 = v5;
      v6[1] = v10;
      *v10 = v6;
      *(_QWORD *)(a1 + 400) = v6;
    }
  }
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v14 = v28;
    if ( (__int64 *)v28 == &v28 )
    {
      break;
    }
    if ( *(__int64 **)(v28 + 8) != &v28 )
    {
      goto LABEL_52;
    }
    v15 = *(_QWORD *)v28;
    if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
    {
      goto LABEL_52;
    }
    v28 = *(_QWORD *)v28;
    *(_QWORD *)(v15 + 8) = &v28;
    *(_QWORD *)(v14 + 8) = v14;
    *(_QWORD *)v14 = v14;
    if ( *(_DWORD *)(a1 + 64) && !*(_DWORD *)(v14 + 68) )
    {
      *(_DWORD *)(v14 + 68) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 152LL) + 24LL);
    }
    Bulk_Transfer_Complete(a1, v14, 3221291008LL);
  }
  while ( 1 )
  {
    v16 = v30;
    if ( v30 == (__int64 *)&v30 )
    {
      break;
    }
    if ( (__int64 **)v30[1] != &v30 )
    {
      goto LABEL_52;
    }
    v17 = (__int64 *)*v30;
    if ( *(__int64 **)(*v30 + 8) != v30 )
    {
      goto LABEL_52;
    }
    v30 = (__int64 *)*v30;
    v17[1] = (__int64)&v30;
    v16[1] = (__int64)v16;
    *v16 = (__int64)v16;
    Bulk_Transfer_Complete(a1, (__int64)v16, 0xFFFFFFFFLL);
  }
  while ( 1 )
  {
    result = &v26;
    if ( v26 == &v26 )
    {
      return result;
    }
    v19 = v27;
    if ( *v27 != &v26 )
    {
      goto LABEL_52;
    }
    v20 = v27[1];
    if ( (_QWORD **)*v20 != v27 )
    {
      goto LABEL_52;
    }
    v27 = (_QWORD **)v27[1];
    *v20 = &v26;
    v21 = *((_DWORD *)v19 + 27);
    v19[1] = v19;
    *v19 = v19;
    v22 = v19[12];
    *((_DWORD *)v19 + 28) = v21;
    if ( v22 )
    {
      TR_ReleaseDoubleBuffer(a1, v22);
      v19[12] = 0LL;
    }
    v23 = (_MDL *)v19[10];
    if ( v23 )
    {
      if ( (v24 = v19[6], *((_WORD *)v24 + 1) != 8)
        && *((_WORD *)v24 + 1) != 9
        && *((_WORD *)v24 + 1) != 10
        && *((_WORD *)v24 + 1) != 50
        && *((_WORD *)v24 + 1) != 55
        && *((_WORD *)v24 + 1) != 56
        && (unsigned int)*((unsigned __int16 *)v24 + 1) - 57 < 2
        || v23 != (_MDL *)v24[6] )
      {
        if ( v23 != (_MDL *)v19[7][15] )
        {
          IoFreeMdl(v23);
          v19[10] = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 2264))(WdfDriverGlobals, v19[3]);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqd(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        0xFu,
        v25,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
    }
  }
}
