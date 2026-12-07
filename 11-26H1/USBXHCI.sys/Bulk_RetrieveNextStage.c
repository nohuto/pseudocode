/*
 * XREFs of Bulk_RetrieveNextStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_Stage_Acquire
 *     Bulk_Transfer_Complete
 *     Bulk_Transfer_CompleteCancelable
 *     Bulk_TransferData_ConfigureBuffer
 *     Bulk_TransferData_DetermineTransferMechanism
 *     Bulk_TransferData_Initialize
 *     TR_ValidateSecureTransferType
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDd
 *     WPP_RECORDER_SF_DDDq
 *     WPP_RECORDER_SF_DDDqd
 *     WPP_RECORDER_SF_DDDqq
 */

bool __fastcall Bulk_RetrieveNextStage(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  int v3; // edi
  _QWORD *v4; // r15
  _DWORD *v5; // rsi
  unsigned int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int16 v17; // dx
  __int64 *v18; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  char v22[8]; // [rsp+40h] [rbp-38h]
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 96);
  *(_QWORD *)(a1 + 368) = 0LL;
  v23 = 0LL;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  _m_prefetchw((const void *)(a1 + 356));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 356), 0) == *(_DWORD *)(a1 + 352) )
  {
    v3 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        0xEu,
        0x14u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        *(_DWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 352));
    }
    goto LABEL_5;
  }
  v4 = (_QWORD *)(a1 + 376);
  if ( (_QWORD *)*v4 != v4 )
  {
    v5 = *(_DWORD **)(a1 + 384);
    v6 = v5[26];
    if ( v5[28] < v6 )
    {
      v3 = 0;
      if ( *(_DWORD *)(a1 + 340) != 3 )
      {
        v10 = Bulk_Stage_Acquire(*(_QWORD *)(a1 + 384));
        *(_QWORD *)(a1 + 368) = v10;
        if ( v10 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDqq(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              4u,
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
              0x15u,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
          }
        }
        else
        {
          v3 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_DDDq(*(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL), 5u, v11, 0x16u, MessageGuid);
          }
        }
        goto LABEL_5;
      }
      if ( v5[30] != v5[29] )
      {
        v5[28] = v6;
LABEL_5:
        KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 104));
        return v3 >= 0;
      }
      Bulk_Transfer_CompleteCancelable(a1, *(__int64 **)(a1 + 384), -1073737728, 1);
    }
  }
  KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 1264))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 72),
           &v23);
    if ( v3 < 0 )
    {
      break;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v23,
           off_14006FF00);
    Bulk_TransferData_Initialize(a1, v8, v23);
    if ( (int)TR_ValidateSecureTransferType(a1, *(_QWORD *)(v8 + 48)) >= 0 )
    {
      Bulk_TransferData_DetermineTransferMechanism(v8);
      if ( (int)Bulk_TransferData_ConfigureBuffer(v8) >= 0 )
      {
        v12 = *(_QWORD *)(v8 + 24);
        *(_DWORD *)(v8 + 64) = 1;
        v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(char)))(WdfFunctions_01033 + 3144))(
               WdfDriverGlobals,
               v12,
               Bulk_WdfEvtRequestCancel);
        if ( v3 >= 0 )
        {
          *(_QWORD *)(a1 + 368) = Bulk_Stage_Acquire(v8);
          _m_prefetchw((const void *)(a1 + 356));
          if ( !_InterlockedOr((volatile signed __int32 *)(a1 + 356), 0) )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
            if ( *(_DWORD *)(v15 + 24) <= 1u
              || (v16 = *(unsigned int *)(*(_QWORD *)(v8 + 48) + 64LL), (unsigned int)v16 >= *(_DWORD *)(v15 + 48)) )
            {
              v17 = 0;
            }
            else
            {
              v17 = *(_WORD *)(*(_QWORD *)(v15 + 56) + 2 * v16);
            }
            *(_WORD *)(a1 + 112) = v17;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDqq(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              4u,
              v14,
              0x1Bu,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
          }
          *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v1);
          v18 = *(__int64 **)(a1 + 384);
          if ( (_QWORD *)*v18 != v4 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = v4;
          *(_QWORD *)(v8 + 8) = v18;
          *v18 = v8;
          *(_QWORD *)(a1 + 384) = v8;
          goto LABEL_5;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)v22 = *(_QWORD *)(v8 + 24);
          WPP_RECORDER_SF_DDDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            3u,
            v13,
            0x1Au,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
        }
        *(_DWORD *)(v8 + 64) = 3;
        v9 = 3221291008LL;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v22[4] = HIDWORD(v23);
          WPP_RECORDER_SF_DDDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            3u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            0x19u,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
        }
        v9 = 3221229568LL;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v22[4] = HIDWORD(v23);
        WPP_RECORDER_SF_DDDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          2u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x18u,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
      }
      v9 = 2147484416LL;
    }
    Bulk_Transfer_Complete(a1, v8, v9);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v22 = v3;
    LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      5u,
      v7,
      0x17u,
      (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      v21,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_DWORD *)(a1 + 64),
      *(_QWORD *)v22);
  }
  return v3 >= 0;
}
