/*
 * XREFs of SiIsWinPEBoot @ 0x18034DC0C
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18034CF94 (SiGetFirmwareSystemPartition.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18034F1F0 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     SiGetRegistryValue @ 0x18034DA5C (SiGetRegistryValue.c)
 */

bool __fastcall SiIsWinPEBoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  wchar_t *v5; // rbx
  ULONG v7; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  Str = 0LL;
  v7 = 0;
  if ( (int)SiGetRegistryValue(
              a1,
              (const WCHAR *)L"SystemStartOptions",
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              a4,
              &Str,
              &v7) >= 0 )
  {
    v5 = wcsstr(Str, L"MININT");
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
    return v5 != 0LL;
  }
  return v4;
}
