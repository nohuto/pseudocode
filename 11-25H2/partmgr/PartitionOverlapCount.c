/*
 * XREFs of PartitionOverlapCount @ 0x140003B30
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003860 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_424038715__private_IsEnabledDeviceUsageNoInline @ 0x140007E9C (Feature_424038715__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PartitionOverlapCount(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ecx
  int v6; // ecx

  v5 = a1 - 1;
  if ( !v5 )
    return 3221225485LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 2 )
      return 3221225485LL;
    return 0LL;
  }
  else
  {
    if ( !*(_DWORD *)(a5 + 16) )
      *(_QWORD *)(a5 + 24) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
    if ( (unsigned int)Feature_424038715__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a5 + 16) == -1 )
    {
      return 3221225485LL;
    }
    else
    {
      ++*(_DWORD *)(a5 + 16);
      return 0LL;
    }
  }
}
