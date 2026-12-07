/*
 * XREFs of FsFilterInit
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 FsFilterInit()
{
  PVOID v0; // rbx
  unsigned int v1; // ecx
  __int64 result; // rax

  AcquireOpsReservePool = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  v0 = AcquireOpsReservePool;
  ReleaseOpsReservePool = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  v1 = v0 != 0LL ? 0 : 0xC000009A;
  if ( !ReleaseOpsReservePool )
  {
    ExFreePoolWithTag(AcquireOpsReservePool, 'gmSF');
    v1 = -1073741670;
  }
  byte_140F8F3C2 = 6;
  AcquireOpsEvent = 1;
  qword_140F8F3D0 = (__int64)&qword_140F8F3C8;
  qword_140F8F3C8 = (__int64)&qword_140F8F3C8;
  qword_140F8F3B0 = (__int64)&qword_140F8F3A8;
  qword_140F8F3A8 = (__int64)&qword_140F8F3A8;
  result = v1;
  dword_140F8F3C4 = 1;
  ReleaseOpsEvent = 1;
  byte_140F8F3A2 = 6;
  dword_140F8F3A4 = 1;
  return result;
}
