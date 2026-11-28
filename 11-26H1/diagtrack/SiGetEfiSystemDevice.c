/*
 * XREFs of SiGetEfiSystemDevice @ 0x18035F3D8
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18035DDE0 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     SiLogMessage @ 0x18035F0EC (SiLogMessage.c)
 *     RtlStringCbPrintfW @ 0x18035F184 (RtlStringCbPrintfW.c)
 *     SiDisambiguateSystemDevice @ 0x18035F2E8 (SiDisambiguateSystemDevice.c)
 *     SiGetEspFromFirmware @ 0x18035F588 (SiGetEspFromFirmware.c)
 *     SyspartEnumerateDisks @ 0x180360280 (SyspartEnumerateDisks.c)
 */

__int64 __fastcall SiGetEfiSystemDevice(__int64 a1, __int64 a2, wchar_t **a3)
{
  wchar_t *Heap; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int EspFromFirmware; // eax
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6AuLL);
  if ( !Heap )
  {
    v7 = -1073741801;
    goto LABEL_3;
  }
  v7 = SiDisambiguateSystemDevice((_DWORD *)&v12 + 2, (_DWORD *)&v12 + 3, v5, v6);
  if ( v7 >= 0 )
  {
    SiLogMessage(2, L"Found stored disambiguated system device to disk %lu, partition %lu.", DWORD2(v12), HIDWORD(v12));
LABEL_17:
    RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\Harddisk%lu\\Partition%lu", DWORD2(v12), HIDWORD(v12));
    SiLogMessage(2, L"System Device Path Found. Device Path: %ws", Heap);
    goto LABEL_18;
  }
  v7 = SyspartEnumerateDisks(v9, &v12);
  if ( v7 >= 0 )
  {
    if ( (_DWORD)v12 )
    {
      if ( (unsigned int)v12 <= 1 || DWORD1(v12) == 1 )
      {
        v7 = 0;
        goto LABEL_17;
      }
      SiLogMessage(
        3,
        L"Attempting Disambiguation of system device. Found %lu ESP partitions and %lu Virtual ESP partitions.");
      EspFromFirmware = SiGetEspFromFirmware(v10, Heap);
      v7 = EspFromFirmware;
      if ( EspFromFirmware >= 0 )
      {
        SiLogMessage(2, L"Disambiguation successful. Device Path: %ws", Heap);
LABEL_18:
        *a3 = Heap;
        return (unsigned int)v7;
      }
      SiLogMessage(4, L"Disambiguation of system device failed. Status: %x", (unsigned int)EspFromFirmware);
      v7 = -1073740719;
    }
    else
    {
      v7 = -1073740718;
    }
  }
LABEL_3:
  SiLogMessage(4, L"GetEfiSystemDevice Failed. Status: %x", (unsigned int)v7);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v7;
}
