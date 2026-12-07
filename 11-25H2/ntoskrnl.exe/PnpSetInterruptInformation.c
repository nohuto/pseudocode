/*
 * XREFs of PnpSetInterruptInformation
 * Callers:
 *     PnpSetDevicePropertyData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PnpSetInterruptInformation(__int64 a1, const void *a2, unsigned int a3)
{
  size_t v3; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  __int64 v9; // rax
  void *v10; // rcx

  v3 = a3;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a3 + 4, 'GpnP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = v3;
  memmove(Pool2 + 1, a2, v3);
  v9 = *(_QWORD *)(a1 + 312);
  v10 = *(void **)(v9 + 88);
  *(_QWORD *)(v9 + 88) = v7;
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'GpnP');
  }
  return 0LL;
}
