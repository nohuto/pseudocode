/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x18040E6EC
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18040E520 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ @ 0x18040F4B0 (-v_Commit@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180410600 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x180410720 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x18040EB60 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

__int64 __fastcall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, int a3)
{
  _DWORD *v3; // rax
  unsigned int v4; // ebx

  v3 = (_DWORD *)((char *)this + 352);
  v4 = 1;
  if ( *((_DWORD *)this + 89) != a2 || a3 != *v3 )
  {
    v4 = 0;
    if ( a2 )
      *v3 = a3;
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
  }
  return v4;
}
