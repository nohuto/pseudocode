/*
 * XREFs of ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ
 * Callers:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 * Callees:
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Release(CEnumExplorerCommandOverDPA *this)
{
  unsigned __int32 v1; // ebx
  struct _DPA **(__fastcall *v3)(struct _DPA **, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(struct _DPA **(__fastcall **)(struct _DPA **, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CEnumExplorerCommandOverDPA::`vector deleting destructor' )
    {
      CEnumExplorerCommandOverDPA::`vector deleting destructor'((struct _DPA **)this, 1);
    }
    else
    {
      v3((struct _DPA **)this, 1);
    }
  }
  return v1;
}
