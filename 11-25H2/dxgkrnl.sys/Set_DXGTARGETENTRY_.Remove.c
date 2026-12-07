/*
 * XREFs of ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 * Callers:
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?ReleaseTargetOwnershipNoDmm@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 */

__int64 __fastcall Set<DXGTARGETENTRY>::Remove(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r11
  __int64 v3; // rbx
  bool v4; // al
  __int64 v5; // r11
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdx

  v3 = Set<DXGTARGETENTRY>::FindByValue(a1, a2);
  v4 = DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
         v2 + 8,
         v3);
  v6 = 0LL;
  if ( v4 )
  {
    v7 = (_QWORD *)(v3 + 8);
    v8 = *(_QWORD *)(v3 + 8);
    if ( *(_QWORD *)(v8 + 8) != v3 + 8 || (v9 = *(_QWORD **)(v3 + 16), (_QWORD *)*v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *v7 = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    v6 = v3;
    --*(_QWORD *)(v5 + 40);
  }
  return v6;
}
