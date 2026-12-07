/*
 * XREFs of InitializeHvProcessorInfo
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     <none>
 */

__int64 InitializeHvProcessorInfo()
{
  unsigned int v0; // esi
  int StartedProcessors; // edi
  _DWORD *Pool2; // rax
  _DWORD *v3; // r14
  _DWORD *v4; // r15
  int v5; // eax
  __int64 v6; // rbx
  int ProcessorTopology; // eax
  __int64 v8; // rcx
  unsigned int v10; // [rsp+50h] [rbp+30h] BYREF
  int v11; // [rsp+58h] [rbp+38h] BYREF
  int v12; // [rsp+60h] [rbp+40h] BYREF

  v0 = 0;
  v12 = 0;
  v10 = 0;
  v11 = 0;
  StartedProcessors = HvlQueryStartedProcessors((__int64)&v10, 0LL);
  if ( StartedProcessors >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v10, (ULONG)1919119952);
    v3 = Pool2;
    if ( Pool2 )
    {
      StartedProcessors = HvlQueryStartedProcessors((__int64)&v10, (__int64)Pool2);
      if ( StartedProcessors >= 0 )
      {
        v4 = ExAllocatePool2(POOL_FLAG_PAGED, 12LL * v10, (ULONG)1919119952);
        if ( v4 )
        {
          v5 = v10;
          if ( v10 )
          {
            do
            {
              v6 = v0;
              ProcessorTopology = HvlQueryProcessorTopology((unsigned int)v3[v0], 0LL, (__int64)&v12, (__int64)&v11);
              v8 = 3LL * v0++;
              StartedProcessors = ProcessorTopology;
              v4[v8] = v3[v6];
              v4[v8 + 1] = v11;
              v4[v8 + 2] = v12;
              v5 = v10;
            }
            while ( v0 < v10 );
          }
          dword_140019710 = v5;
          qword_140019708 = (__int64)v4;
        }
        else
        {
          StartedProcessors = -1073741801;
        }
      }
      ExFreePoolWithTag(v3, (ULONG)0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)StartedProcessors;
}
