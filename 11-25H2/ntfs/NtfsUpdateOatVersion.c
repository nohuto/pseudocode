/*
 * XREFs of NtfsUpdateOatVersion @ 0x140253264
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x14017EFE8 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x14025335C (NtfsInitializeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *Resource; // rbx
  __int64 result; // rax
  struct _ERESOURCE *v6; // rcx

  if ( a2 )
  {
    v6 = *(struct _ERESOURCE **)(a1 + 4920);
    if ( v6 )
    {
      if ( v6 != (struct _ERESOURCE *)(a1 + 832) )
      {
        NtfsFreeRestartTable(v6);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4920), 0);
      }
    }
    *(_QWORD *)(a1 + 4920) = a1 + 832;
    *(_DWORD *)(a1 + 4892) = a2;
    *(_DWORD *)(a1 + 4896) = 40;
    result = *(_QWORD *)(a1 + 1040);
    *(_DWORD *)(a1 + 4900) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(44, 8, 0, 0, Resource);
    *(_DWORD *)(a1 + 4892) = 0;
    *(_DWORD *)(a1 + 4896) = 44;
    *(_DWORD *)(a1 + 4900) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4920) = Resource;
  }
  return result;
}
