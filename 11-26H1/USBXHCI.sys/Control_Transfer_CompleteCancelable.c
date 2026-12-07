/*
 * XREFs of Control_Transfer_CompleteCancelable
 * Callers:
 *     Control_MapTransfer
 *     Control_ProcessTransferCompletion
 *     Control_ProcessTransferEventWithED1
 *     Control_WdfEvtIoDefault
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqdDD
 */

__int64 __fastcall Control_Transfer_CompleteCancelable(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edi
  KIRQL v4; // dl
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r15
  int v11; // r12d
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  KIRQL v14; // di
  KIRQL v15; // al
  __int64 v17; // r13
  __int64 v18; // rdi
  KIRQL v19; // si
  _MDL *v20; // rcx
  int v21; // edx
  int v22; // eax
  unsigned int v23; // eax
  int v24; // eax
  int MessageGuid; // [rsp+20h] [rbp-88h]

  v1 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(v1 + 112) == 1 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2048))(
           WdfDriverGlobals,
           *(_QWORD *)(v1 + 24));
    if ( v3 < 0 )
    {
      *(_DWORD *)(v1 + 112) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x2Cu,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          v3);
      }
      return (unsigned int)v3;
    }
    *(_DWORD *)(v1 + 112) = 0;
  }
  if ( *(_DWORD *)(v1 + 116) != 1 )
  {
LABEL_5:
    v4 = *(_BYTE *)(a1 + 104);
    *(_QWORD *)(a1 + 360) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v4);
    v7 = *(_DWORD *)(v1 + 124);
    v8 = *(_QWORD *)(v1 + 48);
    if ( v7 )
    {
      if ( v7 == 28 )
      {
LABEL_7:
        *(_DWORD *)(v8 + 4) = 0;
        v9 = 0;
      }
      else
      {
        v5 = 0x140000000uLL;
        switch ( v7 )
        {
          case 0:
            *(_DWORD *)(v8 + 4) = -1;
            goto LABEL_33;
          case 1:
          case 13:
          case 26:
            goto LABEL_7;
          case 2:
            *(_DWORD *)(v8 + 4) = -1073741805;
            goto LABEL_33;
          case 3:
          case 31:
            *(_DWORD *)(v8 + 4) = -1073741806;
            v9 = -1073741823;
            break;
          case 6:
            *(_DWORD *)(v8 + 4) = -1073741820;
            v9 = -1073741823;
            break;
          case 10:
            *(_DWORD *)(v8 + 4) = -1073741803;
            goto LABEL_33;
          case 20:
            *(_DWORD *)(v8 + 4) = -1073741804;
            v9 = -1073741823;
            break;
          case 23:
            *(_DWORD *)(v8 + 4) = -1073545216;
            v9 = -1073741823;
            break;
          case 27:
            *(_DWORD *)(v8 + 4) = -1073610752;
            goto LABEL_33;
          case 34:
            *(_DWORD *)(v8 + 4) = -1073741802;
            goto LABEL_33;
          case 199:
            v24 = -1073741807;
            if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000000LL) != 0 )
            {
              v24 = -1073709056;
            }
            *(_DWORD *)(v8 + 4) = v24;
            goto LABEL_33;
          default:
            *(_DWORD *)(v8 + 4) = -1073741807;
LABEL_33:
            v9 = -1073741823;
            break;
        }
      }
      *(_DWORD *)(v1 + 120) = v9;
    }
    else
    {
      if ( *(_DWORD *)(v1 + 112) == 3 || *(_DWORD *)(v1 + 116) == 3 )
      {
        *(_DWORD *)(v1 + 120) = -1073741536;
      }
      v22 = *(_DWORD *)(v1 + 120);
      switch ( v22 )
      {
        case -1073741810:
          v23 = -1073713152;
          break;
        case -1073741670:
          v23 = -1073737728;
          break;
        case -1073741637:
          v23 = -1073738240;
          break;
        case -1073741536:
          v23 = -1073676288;
          break;
        default:
          v23 = v22 != 0 ? 0x80000300 : 0;
          break;
      }
      *(_DWORD *)(v8 + 4) = v23;
    }
    v10 = *(unsigned int *)(v1 + 108);
    v11 = *(_DWORD *)(v1 + 120);
    *(_DWORD *)(v8 + 36) = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDqdDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v5,
        v6,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
    if ( *(_DWORD *)(v1 + 64) == 2 )
    {
      v12 = *(_QWORD **)(v1 + 88);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v13 = *(_QWORD **)(a1 + 232);
      if ( *v13 != a1 + 224 )
      {
        __fastfail(3u);
      }
      *v12 = a1 + 224;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a1 + 232) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      *(_QWORD *)(v1 + 88) = 0LL;
    }
    else if ( *(_DWORD *)(v1 + 64) == 3 )
    {
      v17 = *(_QWORD *)(v1 + 48);
      if ( *(_BYTE *)(a1 + 288) )
      {
        v21 = *(_DWORD *)(v1 + 200);
        if ( v21 )
        {
          TR_SendCompleteStageRequest(a1, v21);
          SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL), v1 + 168);
        }
      }
      else if ( *(_QWORD *)(v1 + 96) )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
        v19 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v18 + 8) + 96LL))(
          v18,
          *(_QWORD *)(v1 + 96),
          !(*(_BYTE *)(v17 + 32) & 1));
        KeLowerIrql(v19);
        *(_QWORD *)(v1 + 96) = 0LL;
      }
      v20 = *(_MDL **)(v1 + 72);
      if ( v20 && v20 != *(_MDL **)(v17 + 48) && v20 != *(_MDL **)(a1 + 120) )
      {
        IoFreeMdl(v20);
        *(_QWORD *)(v1 + 72) = 0LL;
      }
    }
    *(_BYTE *)(v1 + 16) = 0;
    v14 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 24),
      (unsigned int)v11);
    KeLowerIrql(v14);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    ++*(_DWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 256) += v10;
    *(_BYTE *)(a1 + 104) = v15;
    if ( v11 < 0 )
    {
      ++*(_DWORD *)(a1 + 252);
    }
    return 0;
  }
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 352),
         0LL) )
  {
    *(_DWORD *)(v1 + 116) = 0;
    goto LABEL_5;
  }
  v3 = -1073741536;
  *(_DWORD *)(v1 + 116) = 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      4u,
      0xEu,
      0x2Du,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  return (unsigned int)v3;
}
