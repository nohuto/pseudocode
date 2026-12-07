/*
 * XREFs of ?RecycleSyncData@CSynchronizationManager@DirectComposition@@IEAAXPEAVCSyncData@2@@Z
 * Callers:
 *     ?Synchronize@CSynchronizationManager@DirectComposition@@QEAAJPEAVCBatch@2@@Z
 * Callees:
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 */

void __fastcall DirectComposition::CSynchronizationManager::RecycleSyncData(
        DirectComposition::CSynchronizationManager *this,
        struct DirectComposition::CSyncData *a2)
{
  __int64 v2; // r8

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 5) = 0;
  v2 = *((unsigned int *)this + 5);
  if ( (unsigned int)(v2 + 1) > 0x40 )
  {
    if ( a2 )
    {
      DirectComposition::CSyncData::`scalar deleting destructor'((char **)a2);
    }
  }
  else
  {
    *((_QWORD *)this + v2 + 3) = a2;
    ++*((_DWORD *)this + 5);
  }
}
