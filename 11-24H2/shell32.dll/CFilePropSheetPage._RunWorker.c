/*
 * XREFs of ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z
 * Callees:
 *     ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 */

__int64 __fastcall CFilePropSheetPage::_RunWorker(CFilePropSheetPage *this, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rax

  v2 = 0;
  if ( *((_QWORD *)this + 172) || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 172) = EventW) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 340);
    if ( SHCreateThread(pfnThreadProc, this, 8u, 0LL) )
    {
      return (unsigned int)CFilePropSheetPage::_WaitForWorker(this);
    }
    else
    {
      CFilePropSheetPage::Release(this);
    }
  }
  return v2;
}
