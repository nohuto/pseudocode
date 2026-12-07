/*
 * XREFs of ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z
 */

__int64 __fastcall CDropListControlBase::GetDisplayText(CDropListControlBase *this, unsigned __int16 **a2)
{
  if ( !*((_DWORD *)this + 72) )
  {
    return CPropertyControlBase::GetDisplayText(this, a2);
  }
  if ( *((_DWORD *)this + 71) )
  {
    *((_DWORD *)this + 72) = 0;
    return CPropertyControlBase::GetDisplayText(this, a2);
  }
  return CDropListControlBase::_GetCompositeMismatch((char **)a2);
}
