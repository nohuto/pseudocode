/*
 * XREFs of LdrpInitializeShimDllDependencies
 * Callers:
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpInitializationFailure
 *     LdrpInitializeGraphRecurse
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     ZwTerminateProcess
 */

int LdrpInitializeShimDllDependencies()
{
  __int64 v0; // rbx
  NTSTATUS v1; // edx
  char v2; // r14
  __int64 v3; // rax
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 *v7; // rax
  NTSTATUS v9; // [rsp+30h] [rbp-D0h]
  _BYTE v10[32]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  NTSTATUS *p_ExitStatus; // [rsp+68h] [rbp-98h]
  char v13; // [rsp+140h] [rbp+40h] BYREF
  NTSTATUS ExitStatus; // [rsp+148h] [rbp+48h] BYREF

  ExitStatus = 0;
  memset_thunk_772440563353939046(v10, 0, 0xD0uLL);
  v0 = qword_1801D78F0;
  v11 = 0x80000;
  p_ExitStatus = &ExitStatus;
  if ( (__int64 *)qword_1801D78F0 != &qword_1801D78F0 )
  {
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v0 + 152) + 56LL) == 7 && !*(_QWORD *)(v0 + 176) )
      {
        *(_QWORD *)(v0 + 176) = v10;
      }
      v0 = *(_QWORD *)v0;
    }
    while ( (__int64 *)v0 != &qword_1801D78F0 );
    v0 = qword_1801D78F0;
  }
  v1 = 0;
  ExitStatus = 0;
  v2 = 0;
  while ( 1 )
  {
    if ( (__int64 *)v0 == &qword_1801D78F0 )
    {
      goto LABEL_14;
    }
    v2 = v0;
    if ( (*(_DWORD *)(v0 + 104) & 0x100) != 0 )
    {
      v3 = *(_QWORD *)(v0 + 152);
      v4 = *(__int64 **)(v3 + 40);
      if ( v4 )
      {
        break;
      }
    }
LABEL_8:
    v0 = *(_QWORD *)v0;
  }
  v5 = *(__int64 **)(v3 + 40);
  while ( 1 )
  {
    v5 = (__int64 *)*v5;
    if ( (v5[3] & 1) == 0 )
    {
      v6 = v5[1];
      if ( *(_DWORD *)(v6 + 56) == 7 )
      {
        v13 = 0;
        ExitStatus = LdrpInitializeGraphRecurse(v6, (__int64)&ExitStatus, &v13);
        v1 = ExitStatus;
        if ( ExitStatus < 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_24;
      }
      if ( *(_DWORD *)(v6 + 56) == -4 )
      {
        break;
      }
    }
LABEL_24:
    if ( v5 == v4 )
    {
      goto LABEL_8;
    }
  }
  v1 = STATUS_DLL_INIT_FAILED;
  ExitStatus = STATUS_DLL_INIT_FAILED;
LABEL_14:
  v7 = (__int64 *)qword_1801D78F0;
  if ( (__int64 *)qword_1801D78F0 != &qword_1801D78F0 )
  {
    do
    {
      v2 = (char)v7;
      if ( (_BYTE *)v7[22] == v10 )
      {
        v7[22] = 0LL;
      }
      v7 = (__int64 *)*v7;
    }
    while ( v7 != &qword_1801D78F0 );
    v1 = ExitStatus;
  }
  if ( v1 < 0 )
  {
    v9 = v1;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      3636LL,
      "LdrpInitializeShimDllDependencies",
      0,
      "Initializing a shim dependency \"%wZ\" failed with status 0x%08lx\n",
      v2 + 72,
      v9);
    LdrpInitializationFailure(ExitStatus);
    LODWORD(v7) = ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
  }
  return (int)v7;
}
