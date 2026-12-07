/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z
 *     ??_GLibraryQueryFolder@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  _DWORD *v1; // rsi
  unsigned __int32 v2; // ebx
  LibraryQueryFolder *v4; // rdi
  CControlPanelFolder *(__fastcall *v5)(CControlPanelFolder *, char); // rax

  v1 = (_DWORD *)((char *)this + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    v4 = (CAggregatedUnknown::CUnkInner *)((char *)this - 8);
    if ( !(*(unsigned int (__fastcall **)(char *, char *))(*((_QWORD *)this - 1) + 40LL))(
            (char *)this - 8,
            (char *)this + 8) )
    {
      *v1 = 1000;
      v5 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v4 + 24LL);
      if ( v5 == LibraryQueryFolder::`scalar deleting destructor' )
      {
        LibraryQueryFolder::`scalar deleting destructor'(v4, 1);
      }
      else if ( v5 == CControlPanelFolder::`scalar deleting destructor' )
      {
        CControlPanelFolder::`scalar deleting destructor'(v4, 1);
      }
      else
      {
        v5(v4, 1);
      }
    }
  }
  return v2;
}
