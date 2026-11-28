/*
 * XREFs of ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C880
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14026C800 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BB17C (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C8D8 (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 */

__int64 __fastcall IoPerfPcwCollectData(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  ExAcquireResourceExclusiveLite(&stru_140098AA8, 1u);
  if ( a1->InstanceId == -1 )
    v2 = IoPerfPcwCollectAllInstances(a1);
  else
    v2 = IoPerfPcwCollectOneInstance(a1);
  v3 = v2;
  ExReleaseResourceLite(&stru_140098AA8);
  return v3;
}
