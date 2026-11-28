/*
 * XREFs of PciGetVcResourceControlRegisters @ 0x140056310
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x14007BE7C (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciGetVcResourceControlRegisters(__int64 a1)
{
  __int64 Pool2; // rbx
  _DWORD *v3; // rcx
  int *v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  unsigned __int8 v8[4]; // [rsp+20h] [rbp-78h] BYREF
  char v9; // [rsp+24h] [rbp-74h] BYREF

  Pool2 = ExAllocatePool2(256LL, 32LL, 1114202960LL);
  if ( Pool2 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v8, *(unsigned __int16 *)(a1 + 328) + 16, 0x60u);
    v3 = (_DWORD *)Pool2;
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
