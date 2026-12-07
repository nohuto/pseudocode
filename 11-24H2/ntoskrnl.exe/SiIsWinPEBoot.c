/*
 * XREFs of SiIsWinPEBoot
 * Callers:
 *     SiGetFirmwareSystemPartition
 *     SiGetSystemDisk
 *     SiIsWinPeHardDiskZeroUfdBoot
 * Callees:
 *     ExFreePoolWithTag
 *     SiGetRegistryValue
 *     wcsstr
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
              L"SystemStartOptions",
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              a4,
              &Str,
              &v7) >= 0 )
  {
    v5 = wcsstr(Str, L"MININT");
    ExFreePoolWithTag(Str, 0);
    return v5 != 0LL;
  }
  return v4;
}
