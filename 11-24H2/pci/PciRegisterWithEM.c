/*
 * XREFs of PciRegisterWithEM @ 0x140089938
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRegisterWithEM(__int64 a1)
{
  __int64 Pool2; // rax
  void *v3; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r10
  unsigned int v8; // ebx

  Pool2 = ExAllocatePool2(256LL, 120LL, 1114202960LL);
  v3 = (void *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  v5 = &CallbackReg;
  v6 = Pool2 - (_QWORD)&CallbackReg;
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
  v8 = EmProviderRegister(a1, &EntryReg, 1LL, Pool2, 5, &WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc);
  ExFreePoolWithTag(v3, 0x42696350u);
  return v8;
}
