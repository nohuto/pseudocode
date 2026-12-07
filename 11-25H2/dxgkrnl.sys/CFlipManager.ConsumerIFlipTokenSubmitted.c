/*
 * XREFs of ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerIFlipTokenSubmitted(CFlipManager *this, struct CFlipManagerToken *a2)
{
  int v4; // esi
  __int64 Win32kImportTable; // rax
  CFlipManager::PresentHistory *v6; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  if ( !*((_BYTE *)this + 32) )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 10) + 104LL) + 52LL);
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, _QWORD, bool))(Win32kImportTable + 200))(
      *((unsigned int *)this + 92),
      *((_QWORD *)a2 + 12),
      v4 != 0);
    v6 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
    if ( v6 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v6);
      *((_QWORD *)NextEntry + 3) = *((_QWORD *)a2 + 14);
      *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 12);
      if ( v4 )
      {
        *((_DWORD *)NextEntry + 10) = 4;
      }
      else
      {
        *((_DWORD *)NextEntry + 10) = 3;
      }
    }
  }
}
