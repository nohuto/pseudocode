/*
 * XREFs of ?GetResourceConsumptionFromMap@CConstraintModel@@AEAAJPEAVResourceConsumer@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callers:
 *     ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJAEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callees:
 *     ?CompareElements@ResourceConsumerTraits@@SA_NAEBQEAVResourceConsumer@@0@Z
 *     ?GetResourceInfoArrayFromResourceList@CConstraintModel@@AEAAJPEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@W4RmResourceType@@KPEAKPEAPEAU_ResourceInfo@@@Z
 */

__int64 __fastcall CConstraintModel::GetResourceConsumptionFromMap(
        CConstraintModel *this,
        struct ResourceConsumer *a2,
        unsigned int *a3,
        struct _ResourceInfo **a4)
{
  unsigned int v4; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 i; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct ResourceConsumer *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v4 = 0;
  *a4 = 0LL;
  *a3 = 0;
  v7 = *((_DWORD *)a2 + 2);
  if ( !v7 )
  {
    v7 = 4 * *((_DWORD *)a2 + 40);
  }
  v8 = *((_QWORD *)this + 16);
  if ( v8 )
  {
    for ( i = *(_QWORD *)(v8 + 8LL * (v7 % *((_DWORD *)this + 36))); i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 24) == v7
        && ResourceConsumerTraits::CompareElements((struct ResourceConsumer *const *)i, &v14) )
      {
        return (unsigned int)CConstraintModel::GetResourceInfoArrayFromResourceList(
                               v11,
                               *(_QWORD *)(i + 8),
                               v12,
                               v13,
                               a3,
                               a4);
      }
    }
  }
  *a3 = 0;
  *a4 = 0LL;
  return v4;
}
