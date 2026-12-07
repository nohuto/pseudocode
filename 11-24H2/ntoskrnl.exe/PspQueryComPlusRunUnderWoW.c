/*
 * XREFs of PspQueryComPlusRunUnderWoW
 * Callers:
 *     PspSelectMachineForProcess
 * Callees:
 *     RtlQueryImageFileKeyOption
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall PspQueryComPlusRunUnderWoW(__int64 a1, _BYTE *a2)
{
  char ComPlusPackage; // al
  NTSTATUS result; // eax
  void *v6; // rcx
  unsigned int SystemInformation; // [rsp+50h] [rbp+18h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  ComPlusPackage = SharedUserData.ComPlusPackage;
  SystemInformation = SharedUserData.ComPlusPackage;
  if ( SharedUserData.ComPlusPackage == -1 )
  {
    result = ZwQuerySystemInformation(SystemComPlusPackage, &SystemInformation, 4u, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    ComPlusPackage = SystemInformation;
  }
  if ( (ComPlusPackage & 1) == 0 )
  {
    goto LABEL_13;
  }
  v6 = *(void **)(a1 + 200);
  if ( !v6 )
  {
    if ( (*(_BYTE *)(a1 + 16) & 0x40) == 0 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    goto LABEL_8;
  }
  v8 = 0;
  result = RtlQueryImageFileKeyOption(v6, L"Wow64", 4u, &v8, 4u, 0LL);
  if ( result < 0 )
  {
    if ( result != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return result;
    }
    goto LABEL_8;
  }
  if ( v8 )
  {
LABEL_13:
    *a2 = 1;
    return 0;
  }
LABEL_8:
  *a2 = 0;
  return 0;
}
