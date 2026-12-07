/*
 * XREFs of PciRegisterWithEM
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRegisterWithEM(__int64 a1)
{
  PVOID Pool2; // rax
  void *v3; // rdi
  _QWORD *v5; // rcx
  signed __int64 v6; // r9
  __int64 v7; // r10
  unsigned int v8; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h]

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'BicP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = &CallbackReg;
  v6 = (_BYTE *)Pool2 - (_BYTE *)&CallbackReg;
  v7 = 5LL;
  do
  {
    *(_OWORD *)((char *)v5 + v6) = *(_OWORD *)v5;
    *(_QWORD *)((char *)v5 + v6 + 16) = v5[2];
    *(_QWORD *)((char *)v5 + v6 + 8) = v5[1];
    v5 += 3;
    --v7;
  }
  while ( v7 );
  LODWORD(v9) = 5;
  v8 = EmProviderRegister(a1, (__int64)&EntryReg, 1LL, (__int64)Pool2, v9, (__int64)&PciEmProviderHandle);
  ExFreePoolWithTag(v3, 'BicP');
  return v8;
}
