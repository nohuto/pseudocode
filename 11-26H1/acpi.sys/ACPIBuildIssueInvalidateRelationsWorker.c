/*
 * XREFs of ACPIBuildIssueInvalidateRelationsWorker
 * Callers:
 *     ACPIBuildIssueInvalidateRelations
 *     ACPIBuildIssueInvalidateRelationsWorker
 * Callees:
 *     ACPIBuildIssueInvalidateRelationsWorker
 *     ACPIPendingInvalidate
 */

void __fastcall ACPIBuildIssueInvalidateRelationsWorker(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( (v2 & 0x208) == 0x200 )
  {
    if ( (v2 & 0x40000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFBFFFFFFFFFFuLL);
      if ( !ACPIPendingInvalidate(a1) )
      {
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v3 + 784), BusRelations);
      }
    }
    else
    {
      v4 = (_QWORD *)(a1 + 800);
      v5 = *(_QWORD **)(a1 + 800);
      while ( v5 != v4 )
      {
        v6 = *(v5 - 101);
        v7 = v5 - 102;
        v5 = (_QWORD *)*v5;
        if ( (v6 & 8) == 0 && (v6 & 0x200) != 0 )
        {
          ACPIBuildIssueInvalidateRelationsWorker(v7);
        }
      }
    }
  }
}
