/*
 * XREFs of XilCoreCommonBuffer_AcquireBuffers
 * Callers:
 *     CommonBuffer_AcquireBuffers
 *     CommonBuffer_WorkItem
 * Callees:
 *     XilCoreCommonBuffer_AcquireBuffersWithSegmenter
 *     XilCoreCommonBuffer_AllocateBuffers
 */

__int64 __fastcall XilCoreCommonBuffer_AcquireBuffers(
        __int64 **a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        bool *a7)
{
  unsigned int i; // eax
  unsigned __int64 v11; // rbp
  unsigned int *v12; // r14
  int v13; // edi
  int v15; // r8d

  for ( i = 0; i < 2; ++i )
  {
    v11 = (unsigned __int64)i << 6;
    v12 = (unsigned int *)((char *)a1 + v11 + 32);
    if ( a3 <= *(_DWORD *)((char *)a1 + v11 + 32) )
    {
      break;
    }
  }
  v13 = XilCoreCommonBuffer_AcquireBuffersWithSegmenter(
          (__int64)a1,
          (unsigned int *)((char *)a1 + v11 + 32),
          a2,
          a4,
          a5,
          a6,
          a7);
  if ( v13 < 0 || *a7 )
  {
    if ( KeGetCurrentIrql() )
    {
      *a7 = 1;
    }
    else
    {
      v15 = a2;
      if ( v13 >= 0 )
      {
        v15 = 0;
      }
      if ( *a7 )
      {
        v15 += *(_DWORD *)((char *)a1 + v11 + 48);
      }
      XilCoreCommonBuffer_AllocateBuffers(a1, (__int64)v12, v15);
      *a7 = 0;
      if ( v13 < 0 )
      {
        return (unsigned int)XilCoreCommonBuffer_AcquireBuffersWithSegmenter((__int64)a1, v12, a2, a4, a5, a6, a7);
      }
    }
  }
  return (unsigned int)v13;
}
