/*
 * XREFs of ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BB17C
 * Callers:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C880 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140130014 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140269F5C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14026C9DC (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwCollectOneInstance(struct _PCW_MASK_INFORMATION *a1)
{
  ULONG InstanceId; // esi
  signed int v2; // r15d
  unsigned int v3; // eax
  int v4; // ebx
  __int64 *v6; // rdi
  __int64 *i; // r14
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  NTSTATUS result; // eax

  InstanceId = a1->InstanceId;
  v2 = (unsigned __int16)dword_140098A58;
  v3 = InstanceId / (unsigned __int16)dword_140098A58;
  v4 = 0;
  if ( v3 >= dword_140098B40 || !Src || (_mm_lfence(), (v6 = (__int64 *)*((_QWORD *)Src + v3)) == 0LL) )
  {
    for ( i = (__int64 *)qword_140098B18; i != &qword_140098B18; i = (__int64 *)*i )
    {
      v6 = i - 15;
      if ( *((_BYTE *)i - 120) )
      {
        if ( *((_BYTE *)v6 + 160)
          || (v4 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 15)), v4 >= 0)
          && *((_BYTE *)v6 + 160) )
        {
          if ( (int)(InstanceId - *((_DWORD *)v6 + 29)) >= 0 && (int)(InstanceId - *((_DWORD *)v6 + 29)) < v2 )
          {
            IoPerfPcwAddEntityToCache((struct _IO_PERF_ENTITY_DATA *)(i - 15));
            goto LABEL_14;
          }
        }
      }
    }
    return v4;
  }
LABEL_14:
  v8 = InstanceId - *((_WORD *)v6 + 58);
  if ( v8 >= (unsigned __int16)v2 )
    return v4;
  v9 = v6[17] + 456LL * v8;
  IoPerfPcwGetIoTypeCounters((struct _IO_PERF_ENTITY_DATA *)v6, v8, (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v9 + 40));
  result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v9 + 8), *(_DWORD *)v9, 1u, (PPCW_DATA)(v9 + 24));
  v4 = result;
  if ( result >= 0 )
    return v4;
  return result;
}
