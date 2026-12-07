/*
 * XREFs of ?DeleteFileObjectFromFailedCreate@FxFileObject@@QEAAXXZ
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

void __fastcall FxFileObject::DeleteFileObjectFromFailedCreate(FxFileObject *this, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v4; // r8
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  KIRQL v7; // dl
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  irql = 0;
  FxNonPagedObject::Lock(this->m_DeviceBase, &irql, a3);
  Flink = this->m_Link.Flink;
  if ( Flink->Blink != &this->m_Link || (Blink = this->m_Link.Blink, Blink->Flink != &this->m_Link) )
  {
    __fastfail(3u);
  }
  v7 = irql;
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  FxNonPagedObject::Unlock(this->m_DeviceBase, v7, v4);
  FxObject::DeleteFromFailedCreate(this);
}
