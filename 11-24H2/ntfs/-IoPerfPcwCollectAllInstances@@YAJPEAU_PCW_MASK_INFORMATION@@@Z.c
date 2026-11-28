/*
 * XREFs of ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C9B8
 * Callers:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C960 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14026A03C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14026CABC (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwCollectAllInstances(struct _PCW_MASK_INFORMATION *a1)
{
  unsigned __int16 v1; // r14
  __int64 *v2; // rsi
  signed int v4; // edx
  __int64 *v5; // rdi
  unsigned __int16 i; // bp
  __int64 v7; // rbx
  NTSTATUS result; // eax

  v1 = dword_140098A98;
  v2 = (__int64 *)qword_140098B58;
  v4 = 0;
  while ( v2 != &qword_140098B58 )
  {
    v5 = v2 - 15;
    if ( *((_BYTE *)v2 - 120) )
    {
      if ( *((_BYTE *)v5 + 160)
        || (v4 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(v2 - 15)), v4 >= 0)
        && *((_BYTE *)v5 + 160) )
      {
        for ( i = 0; i < v1; ++i )
        {
          v7 = v5[17] + 456LL * i;
          IoPerfPcwGetIoTypeCounters(
            (struct _IO_PERF_ENTITY_DATA *)(v2 - 15),
            i,
            (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v7 + 40));
          result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v7 + 8), *(_DWORD *)v7, 1u, (PPCW_DATA)(v7 + 24));
          v4 = result;
          if ( result < 0 )
            return result;
        }
      }
    }
    v2 = (__int64 *)*v2;
  }
  return v4;
}
