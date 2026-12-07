/*
 * XREFs of PciEvaluateDsmMethodForConfigureDpc
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 */

void __fastcall PciEvaluateDsmMethodForConfigureDpc(_DEVICE_OBJECT *a1)
{
  PVOID Pool2; // rax
  __int64 v3; // rdx
  void *v4; // rbx
  _DWORD *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v7[0] = 0;
  if ( (int)PciIsDsmFunctionSupported(a1, 0xCu, 5, v7, v6) >= 0 && v7[0] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
    v4 = Pool2;
    if ( Pool2 )
    {
      v5 = PciPrepareInputParametersForDsmMethod((__int64)Pool2, v3, 12, 5);
      *v5 = 524292;
      v5[1] = 0x40000;
      v5[2] = 1;
      v9 = 0;
      v8 = 0LL;
      PciSendIoctlForDsmEvaluation(a1, v4, 0x40u, &v8, 0x14u);
      ExFreePoolWithTag(v4, 'BicP');
    }
  }
}
