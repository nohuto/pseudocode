/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ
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
    {
      *v3 = a3;
    }
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
  }
  return v4;
}
