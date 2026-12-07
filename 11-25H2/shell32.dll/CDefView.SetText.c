/*
 * XREFs of ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Str_SetPtrW
 */

__int64 __fastcall CDefView::SetText(CDefView *this, enum FVTEXTTYPE a2, const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v4 = -2147467259;
  if ( a2 == FVST_EMPTYTEXT )
  {
    if ( Str_SetPtrW((LPWSTR *)this + 142, a3) )
    {
      v5 = *((_QWORD *)this + 161);
      v4 = 0;
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
