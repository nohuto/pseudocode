/*
 * XREFs of RtlDuplicateCmResourceList
 * Callers:
 *     ACPIRootIrpStartDevice
 * Callees:
 *     memmove
 */

PVOID __fastcall RtlDuplicateCmResourceList(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r9
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edi
  PVOID Pool2; // rax
  PVOID v12; // rbx

  v3 = 0LL;
  v4 = *a2;
  v5 = 40;
  if ( v4 )
  {
    do
    {
      v6 = v5 + 36;
      v7 = a2[9 * v3 + 4];
      if ( !(_DWORD)v3 )
      {
        v6 = v5;
      }
      v5 = v6;
      if ( v7 )
      {
        v8 = 0;
        v9 = v5;
        do
        {
          v5 = v9 + 20;
          if ( !v8 )
          {
            v5 = v9;
          }
          ++v8;
          v9 = v5;
        }
        while ( v8 < v7 );
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v4 );
  }
  v10 = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'RpcA');
  v12 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a2, v10);
  }
  return v12;
}
