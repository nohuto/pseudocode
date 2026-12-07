/*
 * XREFs of ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPEAUBaseRustExportsStorage@@@Z
 * Callers:
 *     Win32kBaseRustPatchCalloutHandler
 * Callees:
 *     ?GetBaseRustExports@@YAJPEAUBaseRustExportsStorage@@@Z
 */

__int64 __fastcall AllocateAndGetBaseRustExports(
        const struct _SYSTEM_GDI_DRIVER_INFORMATION *a1,
        struct BaseRustExportsStorage **a2)
{
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v4; // rbx
  UNICODE_STRING v6; // xmm1
  UNICODE_STRING v7; // xmm0
  int BaseRustExports; // edi

  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2A0uLL, 'GtsR');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v6 = *(UNICODE_STRING *)&a1->ImageAddress;
  *Pool2 = a1->DriverName;
  v7 = *(UNICODE_STRING *)&a1->EntryPoint;
  Pool2[1] = v6;
  Pool2[2] = v7;
  BaseRustExports = GetBaseRustExports((PVOID *)Pool2);
  if ( BaseRustExports < 0 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    unk_1402AEA90 = v4;
  }
  return (unsigned int)BaseRustExports;
}
