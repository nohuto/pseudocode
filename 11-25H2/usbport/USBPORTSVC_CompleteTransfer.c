/*
 * XREFs of USBPORTSVC_CompleteTransfer @ 0x18000FD90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_WmiLogEvent @ 0x18002E504 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORTSVC_CompleteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rdx
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rcx
  ULONG_PTR v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r15
  bool v19; // zf
  _QWORD *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 Args; // r8
  __int64 v29; // [rsp+50h] [rbp-48h]
  int v30[4]; // [rsp+60h] [rbp-38h] BYREF
  _QWORD *v31; // [rsp+A0h] [rbp+8h]

  v5 = a1 - 7168;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v8 = v5 + 2544;
  v9 = *(_QWORD *)(v5 + 16);
  v10 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1416654179;
    *(_QWORD *)(v11 + 8) = a5;
    *(_QWORD *)(v11 + 16) = a4;
    *(_QWORD *)(v11 + 24) = a3;
  }
  v12 = a3 - 352;
  if ( *(_DWORD *)(v12 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  v13 = *(_QWORD *)(v5 + 976);
  if ( v13 != v12 && v13 )
    v8 = 0;
  _InterlockedOr((volatile signed __int32 *)(v12 + 108), 0x200u);
  v14 = *(_QWORD *)(v9 + 64);
  v15 = *(_QWORD *)(v12 + 232);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1433431395;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(v5 + 976);
    *(_QWORD *)(v16 + 16) = v12;
    *(_QWORD *)(v16 + 24) = v15;
  }
  v17 = *(_QWORD *)(v12 + 440);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = *(_DWORD *)(v12 + 52) == 2;
  *(_DWORD *)(v12 + 196) = a5;
  if ( v19 && a5 < *(_DWORD *)(v12 + 356) )
  {
    v21 = *(_QWORD **)(v12 + 480);
    v29 = *(_QWORD *)(v12 + 432) + 464LL;
    while ( v21 != (_QWORD *)v29 )
    {
      v22 = *(_QWORD *)(v9 + 64);
      v31 = v21 - 60;
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 812674403;
        *(_QWORD *)(v23 + 8) = v21 - 60;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = 0LL;
      }
      USBPORT_AssertSig((ULONG_PTR)(v21 - 60));
      v21 = (_QWORD *)*v21;
      v24 = *((_DWORD *)v31 + 28);
      if ( (unsigned int)(v24 - 7) > 1 )
      {
        if ( v24 == 4 )
        {
          v25 = v31 + 35;
          v26 = v31[35];
          if ( *(_QWORD **)(v26 + 8) != v31 + 35 || (v27 = (_QWORD *)v31[36], (_QWORD *)*v27 != v25) )
            __fastfail(3u);
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
          *v25 = 0LL;
          v31[36] = 0LL;
        }
        USBPORT_Core_iCompleteTransfer(v9, v8, (_DWORD)v31, a4, 14, 12);
      }
    }
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
  {
    Args = *(_QWORD *)(v12 + 232);
    *(GUID *)v30 = GUID_USB_TRANSFER_TRACING;
    USBPORT_WmiLogEvent(
      131,
      (int)v30,
      Args,
      a5,
      "Transfer completed by miniport URB %p: devaddr=%d, func=%d, endpoint=%d",
      Args);
  }
  return USBPORT_Core_iCompleteTransfer(v9, v8, v12, a4, 19, 9);
}
