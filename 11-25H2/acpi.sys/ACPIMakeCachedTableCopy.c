/*
 * XREFs of ACPIMakeCachedTableCopy
 * Callers:
 *     ACPIRegDumpAcpiTables
 * Callees:
 *     RtlCopyDeviceMemory
 */

char __fastcall ACPIMakeCachedTableCopy(PVOID *a1, SIZE_T *a2, const volatile void *a3, unsigned int a4)
{
  PVOID Pool2; // rax
  SIZE_T v6; // rbx

  Pool2 = *a1;
  v6 = a4;
  if ( *a2 >= a4 )
  {
    goto LABEL_7;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(*a1, 0);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'ipcA');
  if ( Pool2 )
  {
    *a1 = Pool2;
    *a2 = v6;
LABEL_7:
    RtlCopyDeviceMemory(Pool2, a3, v6);
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  *a1 = 0LL;
  *a2 = 0LL;
  return (char)Pool2;
}
