/*
 * XREFs of ?UnmapSharedMemory@CSharedSectionBase@@IEBAXXZ
 * Callers:
 *     ??1CSharedSectionBase@@MEAA@XZ
 *     ?OnChanged@CSharedSectionBase@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 *     ?UnmapSharedSectionView@CComposition@@QEAAXPEAX@Z
 */

void __fastcall CSharedSectionBase::UnmapSharedMemory(CSharedSectionBase *this)
{
  void *v2; // rcx
  CComposition *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    CloseHandle(v2);
    if ( *((_QWORD *)this + 11) )
    {
      if ( CComposition::IsCompositionThread(v3) )
      {
        CComposition::UnmapSharedSectionView(*((CComposition **)this + 3), *((void **)this + 11));
      }
      else
      {
        UnmapViewOfFile(*((LPCVOID *)this + 11));
      }
    }
  }
}
