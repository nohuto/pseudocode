/*
 * XREFs of ?GetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x1802DEE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetColor(CDefView *this, enum VPCOLORFLAGS a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx
  unsigned int v7; // eax

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = *((_DWORD *)this + 167);
        }
        else
        {
          v7 = -1879048193;
          v3 = -2147024809;
        }
      }
      else
      {
        v7 = *((_DWORD *)this + 166);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 164);
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 165);
  }
  *a3 = v7;
  return v3;
}
