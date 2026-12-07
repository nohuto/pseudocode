/*
 * XREFs of RtlpCreateHashTable
 * Callers:
 *     RtlCreateHashTable
 *     RtlCreateHashTableEx
 *     SepBuildCapPolicyTable
 *     SepInitializeAntiTamperTable
 *     SepInitializeSingletonAttributesStructures
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     RtlDeleteHashTable
 *     RtlpAllocateSecondLevelDir
 *     RtlpInitializeSecondLevelDir
 */

char __fastcall RtlpCreateHashTable(PVOID *a1, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // esi
  char *Pool2; // rbx
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // r8
  unsigned int v14; // esi
  char v15; // cl
  unsigned int v16; // esi
  int v17; // ebp
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rdi
  _QWORD *SecondLevelDir; // rax
  unsigned int v22; // edx
  __int64 v23; // r8

  v4 = a2 - 1;
  if ( ((a2 - 1) & a2) != 0 || a2 - 128 > 0x7FFF00 )
  {
    return 0;
  }
  Pool2 = (char *)*a1;
  v10 = 0;
  if ( !*a1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'baTH');
    if ( !Pool2 )
    {
      return 0;
    }
    v10 = 1;
  }
  *(_QWORD *)(Pool2 + 20) = 0LL;
  *(_QWORD *)(Pool2 + 28) = 0LL;
  *((_DWORD *)Pool2 + 9) = 0;
  *((_DWORD *)Pool2 + 3) = 0;
  *(_DWORD *)Pool2 = a4 | v10;
  *((_DWORD *)Pool2 + 2) = a2;
  *((_DWORD *)Pool2 + 4) = v4;
  *((_DWORD *)Pool2 + 1) = a3;
  if ( a2 > 0x80 )
  {
    _BitScanReverse(&v14, a2 + 127);
    v15 = v14;
    v16 = v14 - 7;
    v17 = (a2 + 127) ^ (1 << v15);
    v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'baTH');
    v19 = v18;
    if ( v18 )
    {
      memset_0(v18, 0, 0x80uLL);
      v20 = 0LL;
      *((_QWORD *)Pool2 + 4) = v19;
      while ( (unsigned int)v20 <= v16 )
      {
        SecondLevelDir = RtlpAllocateSecondLevelDir(v20);
        if ( !SecondLevelDir )
        {
          goto LABEL_10;
        }
        if ( (unsigned int)v20 >= v16 )
        {
          v22 = v17 + 1;
        }
        else
        {
          v22 = 1 << (v20 + 7);
        }
        RtlpInitializeSecondLevelDir(SecondLevelDir, v22);
        v19[v20] = v23;
        v20 = (unsigned int)(v20 + 1);
      }
      goto LABEL_9;
    }
  }
  else
  {
    v11 = RtlpAllocateSecondLevelDir(0);
    if ( v11 )
    {
      RtlpInitializeSecondLevelDir(v11, *((_DWORD *)Pool2 + 2));
      *((_QWORD *)Pool2 + 4) = v12;
LABEL_9:
      *a1 = Pool2;
      return 1;
    }
  }
LABEL_10:
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)Pool2);
  return 0;
}
