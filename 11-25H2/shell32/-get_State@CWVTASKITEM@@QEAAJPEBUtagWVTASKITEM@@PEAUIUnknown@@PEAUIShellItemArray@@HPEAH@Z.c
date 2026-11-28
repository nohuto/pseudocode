/*
 * XREFs of ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802192D8
 * Callers:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801B8F20 (-get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWVTASKITEM::get_State(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        int *a6)
{
  unsigned int v9; // ebx
  int SelectionStateFromItemArray; // eax
  unsigned int (__fastcall *v11)(struct IUnknown *, struct IShellItemArray *, _QWORD, int *); // rax

  v9 = 0;
  *a6 = 2;
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a4);
  if ( (SelectionStateFromItemArray != 2 || *((_DWORD *)a2 + 4))
    && (SelectionStateFromItemArray != 3 || *((_DWORD *)a2 + 5))
    && (SelectionStateFromItemArray != 4 || *((_DWORD *)a2 + 6)) )
  {
    if ( SelectionStateFromItemArray == 5 )
    {
      if ( !*((_DWORD *)a2 + 7) )
        return v9;
    }
    else if ( SelectionStateFromItemArray == 1 )
    {
      return v9;
    }
    v11 = (unsigned int (__fastcall *)(struct IUnknown *, struct IShellItemArray *, _QWORD, int *))*((_QWORD *)a2 + 5);
    if ( v11 )
      return v11(a3, a4, a5, a6);
    else
      *a6 = 0;
  }
  return v9;
}
