/*
 * XREFs of ?ReAllocate@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@AEAA_N_K@Z
 * Callers:
 *     ?Insert@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K0@Z
 *     ?Insert@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIAEBQEAUFONTFILEVIEW@@@Z
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::ReAllocate(
        __int64 a1,
        unsigned __int64 a2)
{
  PVOID Pool2; // rax
  PVOID v5; // rdi
  void *v6; // rbx
  char result; // al
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  NumberOfBytes = 16LL;
  if ( (int)ULongLongMult(0x10uLL, a2, &NumberOfBytes) < 0 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'cIsU');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  v6 = *(void **)(a1 + 48);
  memmove(Pool2, v6, 16LL * *(_QWORD *)(a1 + 32));
  ExFreePoolWithTag(v6, 0);
  result = 1;
  *(_QWORD *)(a1 + 48) = v5;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
