/*
 * XREFs of ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 * Callers:
 *     ?BeginDynamicAllocation@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ReservePools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_K@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::CBatchSharedMemoryPool::Create(
        struct DirectComposition::CBatchSharedMemoryPoolSet *a1,
        char a2,
        struct DirectComposition::CBatchSharedMemoryPool **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  struct DirectComposition::CBatchSharedMemoryPool *v8; // rax
  PVOID v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-38h]
  PVOID MappedBase; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+50h] [rbp-10h] BYREF
  PVOID Section; // [rsp+98h] [rbp+38h] BYREF

  Section = 0LL;
  MappedBase = 0LL;
  ViewSize[0] = 0LL;
  LODWORD(v12) = 138412032;
  v14 = 4096LL;
  LODWORD(v11) = 4;
  v6 = MmCreateSection((__int64)&Section, 6LL, 0LL, (__int64)&v14, v11, v12, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v6 = MmMapViewInSessionSpace(Section, &MappedBase, ViewSize);
    if ( v6 >= 0 )
    {
      if ( a2 )
      {
        v8 = (struct DirectComposition::CBatchSharedMemoryPool *)Win32AllocPoolWithQuotaZInitImpl(
                                                                   v7,
                                                                   0x48uLL,
                                                                   1935819588LL);
      }
      else
      {
        v8 = (struct DirectComposition::CBatchSharedMemoryPool *)Win32AllocPoolZInitImpl(256LL, 0x48uLL, 1935819588LL);
      }
      if ( v8 )
      {
        v9 = MappedBase;
        *((_QWORD *)v8 + 3) = Section;
        *((_QWORD *)v8 + 7) = v9;
        *((_QWORD *)v8 + 2) = a1;
        *a3 = v8;
        return (unsigned int)v6;
      }
      v6 = -1073741801;
    }
  }
  if ( MappedBase )
  {
    MmUnmapViewInSessionSpace(MappedBase);
  }
  if ( Section )
  {
    ObfDereferenceObject(Section);
  }
  return (unsigned int)v6;
}
