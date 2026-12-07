/*
 * XREFs of MiInitializeSystemSpaceMap
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiInitializePteInfo
 */

PVOID MiInitializeSystemSpaceMap()
{
  PVOID result; // rax
  void *v1; // rbx
  unsigned int v2; // edi

  result = MiAllocatePool(0x40uLL, 144LL * (unsigned int)(unsigned __int16)KeNumberNodes, 538996045);
  v1 = result;
  if ( result )
  {
    qword_140E360C0 = 0LL;
    P = 0LL;
    v2 = MiInitializePteInfo(
           (__int64)&unk_140E35EA0,
           17,
           0LL,
           4,
           qword_140E38D28,
           qword_140E38D30,
           0x10u,
           (__int64)result);
    if ( !v2 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    return (PVOID)v2;
  }
  return result;
}
