/*
 * XREFs of ?GetBaseRustExports@@YAJPEAUBaseRustExportsStorage@@@Z
 * Callers:
 *     ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPEAUBaseRustExportsStorage@@@Z
 *     ?AllocateAndLoadBaseRustExports@@YAJPEBGPEAPEAUBaseRustExportsStorage@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetBaseRustExports(PVOID *a1)
{
  int v2; // edi
  __int64 (__fastcall *SystemRoutineAddress)(_QWORD *, const CHAR *); // rbp
  GUID **v4; // rbx
  const CHAR *v5; // rdx
  PVOID ExportedRoutineByName; // rax
  UNICODE_STRING v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = 2359330LL;
  v9[1] = L"win32kbase_rs.sys";
  *(_QWORD *)&v8.Length = 3670070LL;
  v2 = 0;
  v8.Buffer = L"MmGetSystemRoutineAddressEx";
  SystemRoutineAddress = (__int64 (__fastcall *)(_QWORD *, const CHAR *))MmGetSystemRoutineAddress(&v8);
  v4 = (GUID **)&off_1402695A0;
  do
  {
    v5 = (const CHAR *)*v4;
    if ( SystemRoutineAddress )
    {
      ExportedRoutineByName = (PVOID)SystemRoutineAddress(v9, v5);
    }
    else
    {
      ExportedRoutineByName = RtlFindExportedRoutineByName(a1[2], v5);
    }
    if ( ExportedRoutineByName )
    {
      a1[(_QWORD)v4[1] + 6] = ExportedRoutineByName;
    }
    else
    {
      DbgPrintEx(0x70u, 0, "failed to load win32kbase_rs.sys, because import %s is not found\n", (const char *)*v4);
      v2 = -1073741702;
    }
    v4 += 2;
  }
  while ( v4 != &off_140269A80 );
  if ( v2 < 0 )
  {
    DbgPrintEx(0x70u, 0, "failed to loaded win32kbase_rs.sys: %08x\n", v2);
  }
  return (unsigned int)v2;
}
