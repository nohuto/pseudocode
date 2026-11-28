/*
 * XREFs of ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800A3EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800A3F0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::SetColor(CDefView *this, enum VPCOLORFLAGS a2, int a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx

  *((_DWORD *)this + 160) |= 0x1000u;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          *((_DWORD *)this + 167) = a3;
      }
      else
      {
        *((_DWORD *)this + 166) = a3;
      }
    }
    else
    {
      *((_DWORD *)this + 164) = a3;
    }
  }
  else
  {
    *((_DWORD *)this + 165) = a3;
  }
  CDefView::_SetViewColors((CDefView *)((char *)this - 248));
  return 0LL;
}
