/*
 * XREFs of ?RemoveFromSynchronizationTable@CSynchronizationManager@DirectComposition@@QEAAX_K@Z
 * Callers:
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 * Callees:
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CSynchronizationManager::RemoveFromSynchronizationTable(
        PERESOURCE *this,
        __int64 a2)
{
  RTL_GENERIC_TABLE *v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  DirectComposition::CCriticalSection::AcquireExclusive(*this);
  v4 = (RTL_GENERIC_TABLE *)this[1];
  Buffer[0] = a2;
  Buffer[1] = 0LL;
  v5 = RtlLookupElementGenericTable(v4, Buffer);
  if ( v5 )
  {
    v6 = v5[1];
    RtlDeleteElementGenericTable(v4, v5);
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *(_DWORD *)(v6 + 20) = 0;
      v7 = *((unsigned int *)this + 5);
      if ( (unsigned int)(v7 + 1) > 0x40 )
      {
        DirectComposition::CSyncData::`scalar deleting destructor'((char **)v6);
      }
      else
      {
        this[v7 + 3] = (PERESOURCE)v6;
        ++*((_DWORD *)this + 5);
      }
    }
  }
  ExReleaseResourceLite(*this);
  KeLeaveCriticalRegion();
}
