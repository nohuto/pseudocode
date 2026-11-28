/*
 * XREFs of Etw_UrbComplete @ 0x140006380
 * Callers:
 *     Xrb_BulkInterruptIsochCompletion @ 0x140005DD0 (Xrb_BulkInterruptIsochCompletion.c)
 *     Urb_LegacyTransferUrbCompletion @ 0x140006080 (Urb_LegacyTransferUrbCompletion.c)
 * Callees:
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1400055F0 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x140006660 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r9
  void *v9; // rdx
  __int128 *v10; // r8
  __int64 v11; // rcx
  __int128 *v12; // r8
  void *v13; // rdx
  __int128 *v14; // r8
  void *v15; // rdx
  __int128 v16; // [rsp+70h] [rbp-38h] BYREF

  result = LODWORD(WPP_MAIN_CB.Queue.ListEntry.Flink);
  v16 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 8) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x10) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x20) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x40) == 0 )
  {
    return result;
  }
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v5 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v16);
  else
    v5 = -1073741275;
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_14002B8C0)
                 + 24);
  result = *(unsigned __int16 *)(a2 + 2);
  v8 = *(_QWORD *)(v7 + 40);
  switch ( (_WORD)result )
  {
    case 8:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v14 = &v16;
      v15 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_V1;
      if ( v5 < 0 )
        LODWORD(v14) = 0;
      return McTemplateK0pppppnq_EtwWriteTransfer(
               v7,
               (_DWORD)v15,
               (_DWORD)v14,
               v8,
               v6,
               *(_QWORD *)(a2 + 24),
               a1,
               a2,
               136,
               a2,
               *(_DWORD *)(a1 + 48));
    case 0x32:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v14 = &v16;
      v15 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_V1;
      if ( v5 < 0 )
        LODWORD(v14) = 0;
      return McTemplateK0pppppnq_EtwWriteTransfer(
               v7,
               (_DWORD)v15,
               (_DWORD)v14,
               v8,
               v6,
               *(_QWORD *)(a2 + 24),
               a1,
               a2,
               136,
               a2,
               *(_DWORD *)(a1 + 48));
    case 9:
      goto LABEL_13;
    case 0xA:
      goto LABEL_19;
  }
  if ( (_WORD)result != 55 )
  {
    if ( (_WORD)result != 56 )
    {
      if ( (_WORD)result == 57 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v9 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER_V1;
        goto LABEL_15;
      }
      if ( (_WORD)result != 58 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v11 = a2 + 140;
      v12 = &v16;
      v13 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
      if ( v5 < 0 )
        v12 = 0LL;
      return McTemplateK0ppppphnNR5q_EtwWriteTransfer(
               v11,
               (__int64)v13,
               (__int64)v12,
               v8,
               v6,
               *(_QWORD *)(a2 + 24),
               a1,
               a2,
               *(_WORD *)(a2 + 132));
    }
LABEL_19:
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return result;
    v11 = a2 + 140;
    v12 = &v16;
    v13 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER;
    if ( v5 < 0 )
      v12 = 0LL;
    return McTemplateK0ppppphnNR5q_EtwWriteTransfer(
             v11,
             (__int64)v13,
             (__int64)v12,
             v8,
             v6,
             *(_QWORD *)(a2 + 24),
             a1,
             a2,
             *(_WORD *)(a2 + 132));
  }
LABEL_13:
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return result;
  v9 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_V1;
LABEL_15:
  v10 = &v16;
  if ( v5 < 0 )
    LODWORD(v10) = 0;
  return McTemplateK0pppppnq_EtwWriteTransfer(
           v7,
           (_DWORD)v9,
           (_DWORD)v10,
           v8,
           v6,
           *(_QWORD *)(a2 + 24),
           a1,
           a2,
           128,
           a2,
           *(_DWORD *)(a1 + 48));
}
