/*
 * XREFs of ?Remove@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 * Callers:
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAEQEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNPRESENTPATH@@@@QEBAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 */

__int64 __fastcall Set<DMMVIDPNPRESENTPATH>::Remove(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  bool v4; // al
  __int64 v5; // r11
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdx

  v3 = Set<DMMVIDPNPRESENTPATH>::FindByValue(a1, a2);
  v4 = DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::ContainsByReference(
         a1 + 8,
         (__int64)v3);
  v6 = 0LL;
  if ( v4 )
  {
    v7 = (_QWORD *)(v5 + 8);
    v8 = *(_QWORD *)(v5 + 8);
    if ( *(_QWORD *)(v8 + 8) != v5 + 8 || (v9 = *(_QWORD **)(v5 + 16), (_QWORD *)*v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *v7 = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    v6 = v5;
    --*(_QWORD *)(a1 + 40);
  }
  return v6;
}
