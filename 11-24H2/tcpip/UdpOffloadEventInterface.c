/*
 * XREFs of UdpOffloadEventInterface @ 0x14014125C
 * Callers:
 *     UdpNlClientIndicateOffloadEvent @ 0x1401268F0 (UdpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     McTemplateK0xqqqq_EtwWriteTransfer @ 0x140156C64 (McTemplateK0xqqqq_EtwWriteTransfer.c)
 *     UdpOffloadScheduleUroStateChange @ 0x140156F1C (UdpOffloadScheduleUroStateChange.c)
 */

void __fastcall UdpOffloadEventInterface(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rbx
  int v7; // ecx
  KIRQL v8; // bp
  char v9; // cl
  int v10; // edx

  if ( (unsigned int)(a2 - 7) <= 1 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 )
    {
      if ( a3 && a4 >= 0xD9 && *(_WORD *)(a3 + 2) >= 0xD9u && *(_BYTE *)(a3 + 1) >= 8u )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
        if ( a2 == 7 )
        {
          v9 = *(_BYTE *)(a3 + 216);
          if ( v9 != *(_BYTE *)(v6 + 84) )
          {
            *(_BYTE *)(v6 + 84) = v9;
            UdpOffloadScheduleUroStateChange(v6, 35LL);
          }
        }
        else if ( a2 == 8 )
        {
          v10 = *(unsigned __int8 *)(a3 + 216);
          if ( (_BYTE)v10 != *(_BYTE *)(v6 + 85) )
          {
            *(_BYTE *)(v6 + 85) = v10;
            *(_DWORD *)(v6 + 76) = 36;
            if ( (byte_1402339C3 & 0x10) != 0 )
              McTemplateK0xqqqq_EtwWriteTransfer(
                v7,
                v10,
                36,
                *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL),
                36,
                v10,
                0,
                *(_DWORD *)(v6 + 80));
          }
        }
        KeReleaseSpinLock(&qword_14022D768, v8);
      }
    }
  }
}
