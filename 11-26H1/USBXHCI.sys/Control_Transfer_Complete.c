/*
 * XREFs of Control_Transfer_Complete
 * Callers:
 *     Control_ProcessCanceledOnQueueTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 *     WPP_RECORDER_SF_DDqdDD
 */

KIRQL __fastcall Control_Transfer_Complete(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r15
  int v10; // r12d
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  KIRQL v13; // di
  KIRQL result; // al
  __int64 v15; // r13
  __int64 v16; // rdi
  KIRQL v17; // si
  _MDL *v18; // rcx
  int v19; // edx
  int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  int v23; // [rsp+20h] [rbp-68h]

  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  v6 = *(_DWORD *)(a2 + 124);
  v7 = *(_QWORD *)(a2 + 48);
  if ( v6 )
  {
    if ( v6 == 28 )
    {
LABEL_3:
      *(_DWORD *)(v7 + 4) = 0;
      v8 = 0;
    }
    else
    {
      v4 = 0x140000000uLL;
      switch ( v6 )
      {
        case 0:
          *(_DWORD *)(v7 + 4) = -1;
          goto LABEL_24;
        case 1:
        case 13:
        case 26:
          goto LABEL_3;
        case 2:
          *(_DWORD *)(v7 + 4) = -1073741805;
          goto LABEL_24;
        case 3:
        case 31:
          *(_DWORD *)(v7 + 4) = -1073741806;
          v8 = -1073741823;
          break;
        case 6:
          *(_DWORD *)(v7 + 4) = -1073741820;
          v8 = -1073741823;
          break;
        case 10:
          *(_DWORD *)(v7 + 4) = -1073741803;
          goto LABEL_24;
        case 20:
          *(_DWORD *)(v7 + 4) = -1073741804;
          v8 = -1073741823;
          break;
        case 23:
          *(_DWORD *)(v7 + 4) = -1073545216;
          v8 = -1073741823;
          break;
        case 27:
          *(_DWORD *)(v7 + 4) = -1073610752;
          goto LABEL_24;
        case 34:
          *(_DWORD *)(v7 + 4) = -1073741802;
          goto LABEL_24;
        case 199:
          v22 = -1073741807;
          if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000000LL) != 0 )
          {
            v22 = -1073709056;
          }
          *(_DWORD *)(v7 + 4) = v22;
          goto LABEL_24;
        default:
          *(_DWORD *)(v7 + 4) = -1073741807;
LABEL_24:
          v8 = -1073741823;
          break;
      }
    }
    *(_DWORD *)(a2 + 120) = v8;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 112) == 3 || *(_DWORD *)(a2 + 116) == 3 )
    {
      *(_DWORD *)(a2 + 120) = -1073741536;
    }
    v20 = *(_DWORD *)(a2 + 120);
    switch ( v20 )
    {
      case -1073741810:
        v21 = -1073713152;
        break;
      case -1073741670:
        v21 = -1073737728;
        break;
      case -1073741637:
        v21 = -1073738240;
        break;
      case -1073741536:
        v21 = -1073676288;
        break;
      default:
        v21 = v20 != 0 ? 0x80000300 : 0;
        break;
    }
    *(_DWORD *)(v7 + 4) = v21;
  }
  v9 = *(unsigned int *)(a2 + 108);
  v10 = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(v7 + 36) = v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqdDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v4,
      v5,
      v23,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  if ( *(_DWORD *)(a2 + 64) == 2 )
  {
    v11 = *(_QWORD **)(a2 + 88);
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v12 = *(_QWORD **)(a1 + 232);
    if ( *v12 != a1 + 224 )
    {
      __fastfail(3u);
    }
    *v11 = a1 + 224;
    v11[1] = v12;
    *v12 = v11;
    *(_QWORD *)(a1 + 232) = v11;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    *(_QWORD *)(a2 + 88) = 0LL;
  }
  else if ( *(_DWORD *)(a2 + 64) == 3 )
  {
    v15 = *(_QWORD *)(a2 + 48);
    if ( *(_BYTE *)(a1 + 288) )
    {
      v19 = *(_DWORD *)(a2 + 200);
      if ( v19 )
      {
        TR_SendCompleteStageRequest(a1, v19);
        SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL), a2 + 168);
      }
    }
    else if ( *(_QWORD *)(a2 + 96) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
      v17 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v16 + 8) + 96LL))(
        v16,
        *(_QWORD *)(a2 + 96),
        !(*(_BYTE *)(v15 + 32) & 1));
      KeLowerIrql(v17);
      *(_QWORD *)(a2 + 96) = 0LL;
    }
    v18 = *(_MDL **)(a2 + 72);
    if ( v18 && v18 != *(_MDL **)(v15 + 48) && v18 != *(_MDL **)(a1 + 120) )
    {
      IoFreeMdl(v18);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 16) = 0;
  v13 = KfRaiseIrql(2u);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 24),
    (unsigned int)v10);
  KeLowerIrql(v13);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  ++*(_DWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 256) += v9;
  *(_BYTE *)(a1 + 104) = result;
  if ( v10 < 0 )
  {
    ++*(_DWORD *)(a1 + 252);
  }
  return result;
}
