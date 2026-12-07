/*
 * XREFs of ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_RENDER::AddNtSharedAllocObject(ADAPTER_RENDER *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v3; // rsi
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Blink; // rax

  v3 = (unsigned __int64 *)((char *)this + 256);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (_LIST_ENTRY *)((char *)this + 280);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  Blink = v5->Blink;
  if ( Blink->Flink != v5 )
  {
    __fastfail(3u);
  }
  a2->Flink = v5;
  a2->Blink = Blink;
  Blink->Flink = a2;
  v5->Blink = a2;
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
