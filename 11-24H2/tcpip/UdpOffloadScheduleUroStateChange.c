/*
 * XREFs of UdpOffloadScheduleUroStateChange @ 0x140156F1C
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x140116054 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 *     UdpOffloadEventInterface @ 0x14014125C (UdpOffloadEventInterface.c)
 * Callees:
 *     UdpReferenceOffloadAfInfo @ 0x140038940 (UdpReferenceOffloadAfInfo.c)
 *     UdpOffloadIsUroAllowed @ 0x14011DEE4 (UdpOffloadIsUroAllowed.c)
 *     McTemplateK0xqqqqq_EtwWriteTransfer @ 0x140156D1C (McTemplateK0xqqqqq_EtwWriteTransfer.c)
 */

unsigned __int8 __fastcall UdpOffloadScheduleUroStateChange(__int64 a1, int a2)
{
  unsigned __int8 result; // al
  __int64 v5; // rdx
  unsigned __int8 *v6; // rcx
  unsigned __int8 v7; // si
  __int64 v8; // r8
  unsigned __int8 *v9; // rdi
  bool v10; // zf

  result = UdpOffloadIsUroAllowed((_BYTE *)a1, (int *)(a1 + 80));
  v7 = result;
  if ( !v6[90] )
  {
    v8 = v6[85];
    v9 = v6 + 88;
    if ( result != (_BYTE)v8 || result != *v9 )
    {
      if ( (byte_1402339C3 & 0x10) != 0 )
        result = McTemplateK0xqqqqq_EtwWriteTransfer(
                   *v9,
                   v5,
                   v8,
                   *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                   a2,
                   result,
                   v6[85],
                   *v9,
                   *(_DWORD *)(a1 + 80));
      v10 = *(_BYTE *)(a1 + 87) == 0;
      *v9 = v7;
      *(_DWORD *)(a1 + 76) = a2;
      if ( v10 )
      {
        *(_BYTE *)(a1 + 87) = 1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
          __fastfail(0xEu);
        UdpReferenceOffloadAfInfo(a1);
        return NetioInsertWorkQueue(&unk_14022D728, a1 + 16);
      }
    }
  }
  return result;
}
