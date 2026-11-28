/*
 * XREFs of ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x140269E3C
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14026C800 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140269F5C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

__int64 __fastcall IoPerfPcwEnumerateInstances(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // ebx
  __int64 i; // rsi
  unsigned __int16 j; // di
  __int64 v5; // r8
  NTSTATUS v7; // [rsp+34h] [rbp-24h]

  v2 = 0;
  v7 = 0;
  ExAcquireResourceExclusiveLite(&stru_140098AA8, 1u);
  for ( i = qword_140098B18; (__int64 *)i != &qword_140098B18; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i - 120) )
    {
      v2 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 120));
      v7 = v2;
      if ( v2 >= 0 && *(_BYTE *)(i + 40) )
      {
        for ( j = 0; j < (unsigned __int16)dword_140098A58; ++j )
        {
          v5 = *(_QWORD *)(i + 16) + 456LL * j;
          v2 = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v5 + 8), *(_DWORD *)v5, 1u, (PPCW_DATA)(v5 + 24));
          v7 = v2;
          if ( v2 < 0 )
            goto LABEL_13;
        }
      }
    }
    else
    {
      v2 = v7;
    }
  }
LABEL_13:
  ExReleaseResourceLite(&stru_140098AA8);
  return (unsigned int)v2;
}
