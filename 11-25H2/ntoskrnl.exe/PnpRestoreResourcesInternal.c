/*
 * XREFs of PnpRestoreResourcesInternal
 * Callers:
 *     PnpReallocateResources
 * Callees:
 *     ExFreePoolWithTag
 *     IopCommitConfiguration
 *     IopRearrangeReqList
 *     IopResourceRequirementsListToReqList
 *     IopWriteAllocatedResourcesToRegistry
 *     memset_0
 *     PnpCmResourcesToIoResources
 *     PnpDetermineResourceListSize
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 */

__int64 __fastcall PnpRestoreResourcesInternal(__int64 a1)
{
  _DWORD *v1; // rdx
  _DWORD *v4; // rbx
  int BestConfiguration; // esi
  __int64 v6; // rbx
  struct _CM_RESOURCE_LIST *v7; // rbx
  ULONG v8; // eax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+3Ch] [rbp-34h]
  PVOID v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+58h] [rbp-18h]
  PVOID v15; // [rsp+60h] [rbp-10h]
  char vars0; // [rsp+70h] [rbp+0h] BYREF

  v1 = *(_DWORD **)(a1 + 416);
  v9 = 0LL;
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = PnpCmResourcesToIoResources(a1, v1, 0);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  memset_0(&v10, 0, 0x40uLL);
  v10 = *(_QWORD *)(a1 + 32);
  v12 = v4;
  v11 = 4;
  BestConfiguration = IopResourceRequirementsListToReqList((__int64)&v10, &v13);
  if ( BestConfiguration >= 0 && (v6 = v13) != 0 )
  {
    IopRearrangeReqList(v13);
    if ( !*(_QWORD *)(v6 + 24) )
    {
      PnpFreeResourceRequirementsForAssignTable((unsigned __int64)&v10, (unsigned __int64)&vars0);
      return 3221225858LL;
    }
    BestConfiguration = PnpFindBestConfiguration(&v10, 1u, (__int64 **)&v9);
    PnpFreeResourceRequirementsForAssignTable((unsigned __int64)&v10, (unsigned __int64)&vars0);
    if ( BestConfiguration >= 0 )
    {
      BestConfiguration = IopCommitConfiguration((_QWORD **)&v9);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    v7 = *(struct _CM_RESOURCE_LIST **)(a1 + 416);
    v8 = PnpDetermineResourceListSize(v7);
    IopWriteAllocatedResourcesToRegistry(a1, v7, v8);
  }
  else
  {
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)BestConfiguration;
}
