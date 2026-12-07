/*
 * XREFs of PciGetVcResourceControlRegisters
 * Callers:
 *     PciDeviceAssembleCustomProperties
 * Callees:
 *     __security_check_cookie
 *     PciReadDeviceConfig
 */

_DWORD *__fastcall PciGetVcResourceControlRegisters(__int64 a1)
{
  _DWORD *Pool2; // rbx
  _DWORD *v3; // rcx
  int *v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  unsigned __int8 v8[4]; // [rsp+20h] [rbp-78h] BYREF
  char v9; // [rsp+24h] [rbp-74h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
  if ( Pool2 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v8, *(unsigned __int16 *)(a1 + 328) + 16, 0x60u);
    v3 = Pool2;
    v4 = (int *)&v9;
    v5 = 8LL;
    do
    {
      v6 = *v4;
      v4 += 3;
      *v3++ = v6;
      --v5;
    }
    while ( v5 );
  }
  return Pool2;
}
