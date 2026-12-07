/*
 * XREFs of MiFlushAllFilesystemPages
 * Callers:
 *     MiGetNextPageTablePte
 *     MiInPageSingleKernelStack
 *     MiLockPagedAddress
 *     MiMakeSystemAddressValid
 *     MiReadPagefilePage
 *     MiShutdownSystem
 *     MiWaitForInPageComplete
 * Callees:
 *     CcForEachPartition
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiEmptyAllWorkingSets
 */

unsigned __int64 __fastcall MiFlushAllFilesystemPages(int a1)
{
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int v3; // edi
  unsigned int i; // ebx

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result <= 1u )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x2000) == 0 )
    {
      result = (unsigned __int64)CurrentThread[1].ApcState.ApcListHead[0].Blink;
      if ( (__int64 (__fastcall *)())result != MiModifiedPageWriter
        && (__int64 (__fastcall *)())result != MiMappedPageWriter )
      {
        if ( a1 == 1 )
        {
          result = (unsigned int)_InterlockedIncrement(&dword_140E301C8);
          if ( (_DWORD)result != 1 )
          {
            return result;
          }
          MiEmptyAllWorkingSets((__int64)&MiSystemPartition);
        }
        _InterlockedIncrement(&dword_140E390C4);
        result = qword_140E3D940;
        if ( qword_140E3D940 != qword_140E3DA20 )
        {
          v3 = dword_140E3905C;
          for ( i = 0; i < 0xFF; ++i )
          {
            KeSetEvent(&stru_140E390C8, 0, 0);
            CcForEachPartition((__int64)CcNotifyWriteBehindHelper, 2LL, 0, 0);
            result = qword_140E3D940;
            if ( qword_140E3D940 == qword_140E3DA20 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
            result = (unsigned int)dword_140E3905C;
            if ( v3 != dword_140E3905C )
            {
              i = -1;
            }
            if ( v3 == dword_140E3905C )
            {
              result = v3;
            }
            v3 = result;
          }
        }
        _InterlockedDecrement(&dword_140E390C4);
      }
    }
  }
  return result;
}
