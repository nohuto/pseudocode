/*
 * XREFs of ?RemoveAll@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAXXZ
 * Callers:
 *     ??1CManipulationContext@@UEAA@XZ
 *     ?RemoveRange@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHH@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GTargetingInfo@@QEAAPEAXI@Z
 */

void __fastcall CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveAll(__int64 a1)
{
  void *v2; // rcx
  int i; // edi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
    {
      TargetingInfo::`scalar deleting destructor'((CInteractionContextWrapper **)(*(_QWORD *)(a1 + 8) + 16LL * i));
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
